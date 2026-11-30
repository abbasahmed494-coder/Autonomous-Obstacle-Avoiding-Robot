# System Description

## Purpose
Detect obstacles ahead and change robot motion according to ultrasonic distance.

## Functional operation
1. Arduino sends a 10 μs trigger pulse to the HC-SR04 TRIG pin.
2. `pulseIn` measures the ECHO pulse duration.
3. Distance is calculated as `duration × 0.0343 / 2` centimeters.
4. The controller compares the result against 30 cm and 20 cm thresholds.
5. Direction pins and PWM outputs control the two motors.
6. The measured distance is printed to Serial at 9600 baud.

## I/O mapping
- Sensor: TRIG D9, ECHO D10
- Left motor: ENA D5, IN1 D2, IN2 D3
- Right motor: ENB D6, IN3 D4, IN4 D7

## Operating sequence
- Above 30 cm: forward at PWM 160.
- 20–30 cm: forward at PWM 100.
- Below 20 cm: stop 300 ms; reverse at PWM 150 for 500 ms; stop 200 ms;
  turn right at PWM 150 for 600 ms; stop 200 ms.
- Wait 100 ms before the next loop iteration.

## Limitations
A sensor timeout makes `getDistance()` return 0. The current control logic treats
0 as an obstacle and initiates avoidance; it does not distinguish missing echo
from a real close obstacle. Fixed delays mean turn angle varies with motors,
battery voltage, surface friction, and chassis geometry.

## Motor-driver note
The source comment says L298N, while the supplied diagram appears to label
L293D. Confirm the exact driver module and its wiring/electrical limits before use.
