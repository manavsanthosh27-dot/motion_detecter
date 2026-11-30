# IoT Motion Detection with Email Alert

## Overview

An ESP32-based detection system that uses a digital IR sensor and IFTTT Webhooks to trigger an email alert when an object is detected.

## Objectives

- Build an ESP32-based IoT application.
- Interface the required sensor or control hardware.
- Connect the project to its respective cloud/mobile service.

## Hardware Requirements

ESP32 NodeMCU (ESP-WROOM-32), digital IR sensor, jumper wires.

## Software and Services

- PlatformIO
- Visual Studio Code
- Arduino framework for ESP32

## Project Structure

```text
MotionDetection_with_EmailAlert/
├── include/
│   ├── secrets.example.h
│   └── secrets.h          (private; not committed)
├── src/
│   └── main.cpp
├── platformio.ini
├── .gitignore
└── README.md
```

## Configuration

1. Open the project in VS Code with PlatformIO installed.
2. Copy `include/secrets.example.h` to `include/secrets.h`.
3. Enter your own credentials and service configuration in `secrets.h`.
4. Ensure the source code includes the private header.
5. Build and upload the firmware to the ESP32.

**Never publish `secrets.h` or share your API keys, tokens, or Wi-Fi credentials.**

## Working Principle

<!-- Add the project-specific working principle here. -->

## Circuit Connections

<!-- Add the verified GPIO pin assignments and wiring diagram here. -->

## Results

<!-- Add project screenshots, serial monitor output, and dashboard screenshots here. -->

## Author

<!-- Add your name and course details here. -->

<!-- MEDIA-SECTION-START -->## Project Demonstration



## Project Images

### IFTTT Action Configuration
![IFTTT Configuration](media/actionCreation.png)

### Object Detection
![Object Detection](media/motionDetected.jpeg)

### Email Alert
![Email Alert](media/emailAlert.jpeg)
<!-- MEDIA-SECTION-END -->
