# Test Results

**Verification status: Not yet physically tested.** These are expected outcomes
derived from the source code, not measured results.

| Test | Condition | Expected behavior | Actual result |
|---|---|---|---|
| 1 | Distance >30 cm | Forward, PWM 160 | Not tested |
| 2 | Distance =25 cm | Forward, PWM 100 | Not tested |
| 3 | Distance =20 cm | Forward, PWM 100 | Not tested |
| 4 | Distance <20 cm | Stop, reverse, then turn right | Not tested |
| 5 | HC-SR04 echo timeout | Distance returns 0; avoidance sequence runs | Not tested |
| 6 | Serial Monitor at 9600 baud | Distance displayed in cm | Not tested |

## Validation procedure
1. Raise the chassis for safe initial motor-direction checks.
2. Confirm sensor wiring and common ground.
3. Compare sensor readings with a ruler and flat target.
4. Check both motor directions independently.
5. Test threshold boundaries at 20 cm and 30 cm.
6. Record actual readings, supply voltage, surface, and turning behavior.

Disconnect motor power before changing wiring. Keep hands and loose wires clear
of wheels. Never connect motor supply voltage directly to Arduino I/O pins.
