# IR Robot

A simple Arduino **IR sensor-based robot** (`line_follower.ino`) that reads a digital infrared sensor to control motor activation.

## Hardware & Pinout

| Component | Arduino Pin |
| --- | --- |
| IR Sensor | `D2` (`IRsensor`) |
| Motor Enable (`ENA`) | `D5` |
| Motor `IN1` | `D6` |
| Motor `IN2` | `D7` |

## Working Principle

- The motor direction is initialized forward (`IN1 = HIGH`, `IN2 = LOW`).
- When the IR sensor reads `LOW` (line/target detected), the motor is turned **OFF** (`ENA = LOW`).
- When the IR sensor reads `HIGH`, the motor is turned **ON** (`ENA = HIGH`).
- Sensor readings and motor state are logged to the Serial Monitor at `9600` baud.

## Files

- `line_follower.ino` — Arduino sketch.
- `Picture4.jpg` — Robot photo.
- `WhatsApp Video 2026-12-28 at 20.08.00.mp4` — Demo video.
