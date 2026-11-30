#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include <WiFiClientSecure.h>
#include "secrets.h"

const char* ssid = WIFI_SSID;
const char* password = WIFI_PASSWORD;
const char* iftttKey = IFTTT_WEBHOOK_KEY;
const char* event = IFTTT_EVENT_NAME;

#define IR_PIN 26
#define LED_PIN 25

unsigned long lastAlert = 0;
const unsigned long cooldown = 30000;

bool previousDetected = false;
bool hasAlerted = false;

void sendAlert() {

  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("WiFi disconnected. Alert not sent.");
    return;
  }

  WiFiClientSecure client;
  client.setInsecure();

  HTTPClient http;

  String url =
    "https://maker.ifttt.com/trigger/" +
    String(event) +
    "/with/key/" +
    String(iftttKey);

  if (http.begin(client, url)) {

    http.addHeader(
      "Content-Type",
      "application/json"
    );

    String payload =
      "{\"value1\":\"Object detected by ESP32!\"}";

    int response = http.POST(payload);

    Serial.print("IFTTT response: ");
    Serial.println(response);

    if (response >= 200 && response < 300) {
      Serial.println("Email alert request successful!");
    } else {
      Serial.println("Email alert request failed!");
    }

    http.end();

  } else {
    Serial.println("HTTP connection failed!");
  }
}

void setup() {

  Serial.begin(115200);

  pinMode(IR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);

  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi connected!");
  Serial.println("Intrusion detection system armed.");
}

void loop() {
if (digitalRead(IR_PIN) == HIGH) {
digitalWrite(LED_PIN, LOW);
if (millis() - lastAlert > cooldown) {
Serial.println("Motion detected! Sending alert...");
sendAlert();
lastAlert = millis();
}
} else {
digitalWrite(LED_PIN, HIGH);
}
delay(200);
}