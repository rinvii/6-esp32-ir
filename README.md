# ESP32-C6 IR Blaster

This is a simple but effective Infrared (IR) Blaster built on the **ESP32-C6**. It’s designed to control devices (like LG TVs) by mimicking their remote signals using an IR LED and a transistor.

## What it does
- **IR Transmission:** Uses the `IRremoteESP8266` library to send NEC-protocol infrared codes.
- **Hardware Driving:** Uses an NPN transistor (S8050) as a high-current switch to ensure the IR LED is bright enough for long-range control.
- **Automation:** Set up to toggle power every second for testing and range verification.

## How I work with it
I use a remote-build workflow to offload the compilation to a faster machine:
- `make push`: Syncs source code to the build server.
- `make build`: Compiles the RISC-V binary remotely.
- `make pull`: Grabs the firmware files.
- `make flash`: Flashes the board locally via `esptool`.

## The Hardware
- **Board:** ESP32-C6-DevKitC-1.
- **Circuit:** IR LED + S8050 Transistor on GPIO 5.
- **USB:** Works via the native USB-C port (CDC).

## Structure
- `src/main.cpp`: The IR protocol and timing logic.
- `platformio.ini`: IR library and C6 board configuration.