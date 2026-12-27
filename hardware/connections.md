# Hardware connections
| Component | Arduino Uno |
|---|---|
| Analog sensor OUT | A0 (0–5 V only) |
| Sensor supply | Per sensor datasheet |
| Sensor GND | GND |
| Alert LED anode | D8 via 330 Ω |
| Alert LED cathode | GND |

For bench testing use a 10 kΩ potentiometer between 5 V and GND with wiper to A0. Never connect raw mains or industrial signals. Use suitable conditioning and isolation. Rail readings may be valid for some sensors; calibrate fault limits accordingly. Floating disconnected inputs may evade detection.
