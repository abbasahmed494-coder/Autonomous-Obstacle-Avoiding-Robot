# Autonomous Obstacle Avoiding Robot

An Arduino Uno mobile robot that measures forward distance with an HC-SR04
ultrasonic sensor and drives two DC motors through a dual H-bridge motor driver.

## Features
- HC-SR04 ultrasonic obstacle detection
- Two-motor differential drive
- PWM motor speed control
- Three distance-based movement states
- Serial distance monitoring at 9600 baud

## Hardware
Arduino Uno, HC-SR04, dual H-bridge driver, two DC geared motors, chassis,
wheels, and a suitable motor power supply.

**Important driver discrepancy:** The uploaded sketch comment names an **L298N**,
while the supplied wiring image appears to show an **L293D**. These are not
pin-for-pin interchangeable. Confirm the actual board's pin labels, enable
connections, voltage/current ratings, and wiring before applying power. This
repository preserves the supplied diagram and documents the discrepancy.

## Pin mapping from the sketch

| Arduino pin | Signal |
|---|---|
| D9 | HC-SR04 TRIG |
| D10 | HC-SR04 ECHO |
| D5 (PWM) | Left motor ENA |
| D2 | Left motor IN1 |
| D3 | Left motor IN2 |
| D6 (PWM) | Right motor ENB |
| D4 | Right motor IN3 |
| D7 | Right motor IN4 |

Connect grounds together. Do not power the motors from the Arduino 5 V pin.

## Control logic

| Distance | Action |
|---|---|
| Greater than 30 cm | Forward, PWM 160 |
| 20–30 cm inclusive | Slow forward, PWM 100 |
| Below 20 cm | Stop, reverse, stop, turn right, stop |

Avoidance timing in the sketch: stop 300 ms, reverse 500 ms, stop 200 ms,
turn right 600 ms, stop 200 ms. PWM values are in the Arduino 0–255 range.

## Build with PlatformIO
1. Install Visual Studio Code and the PlatformIO IDE extension.
2. Open this folder in VS Code.
3. Build and upload using the `uno` environment.
4. Open Serial Monitor at 9600 baud.

## Repository structure
```text
Autonomous-Obstacle-Avoiding-Robot/
├── README.md
├── libraries.txt
├── platformio.ini
├── .gitignore
├── src/main.cpp
├── docs/
│   ├── wiring-diagram.png
│   ├── system-architecture.png
│   ├── system-description.md
│   └── test-results.md
└── media/
    ├── circuit.png
    ├── dashboard.png
    └── demo.gif
```

## Project visuals
### Wiring diagram
![Wiring diagram](docs/wiring-diagram.png)

### Architecture
![System architecture](docs/system-architecture.png)

### Dashboard concept
![Dashboard](media/dashboard.png)

### Demonstration animation
![Illustrative demo](media/demo.gif)

> Dashboard and GIF are illustrative portfolio assets, not live telemetry or
> recorded physical-robot testing. Test-results.md lists expected behavior;
> enter actual measurements after testing your build.

## Future improvements
- Servo-mounted ultrasonic sensor for scanning
- Non-blocking state machine
- Wheel encoders for repeatable turns
- Battery voltage monitoring

## Author
**Ahmed Abbas**  
Mechatronics Engineering | Embedded Systems | Automotive Engineering

- [GitHub](https://github.com/abbasahmed494-coder)
- [LinkedIn](https://www.linkedin.com/in/ahmed-abbas-7a7b04221/)
