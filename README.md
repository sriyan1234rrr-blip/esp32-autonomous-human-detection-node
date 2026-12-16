# ESP32 Autonomous Human Detection Node

**Tier:** `INTERMEDIATE` | **Tag:** `EDGE EMBEDDED // IOT`

Spatial motion & distance node pairing PIR interrupts with ultrasonic range sensing and I2C LCD telemetry.

## BOM
- ESP32 DevKit
- HC-SR501 PIR
- HC-SR04 Ultrasonic
- 16x2 I2C LCD

## Block Diagram
```text
[HC-SR501 PIR] --(GPIO)--> [ESP32] <--(Trig/Echo)-- [HC-SR04]
                             |
                         (I2C SDA/SCL)
                             v
                      [16x2 LCD Display]
```
