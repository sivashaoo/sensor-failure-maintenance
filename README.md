# Sensor Failure and Maintenance Monitoring
Arduino Uno generic analog condition monitoring prototype.

![Bench circuit](hardware/circuit-diagram.svg)

## Components Required

| Quantity | Component | Purpose |
| --- | --- | --- |
| 1 | Arduino Uno | Controller |
| 1 | 10 kΩ potentiometer (or conditioned 0–5 V analog sensor) | Bench signal source |
| 1 | LED and 330 Ω resistor | Fault alert |
| 1 | USB cable / suitable USB power supply | Board power and programming |
| As needed | Breadboard and jumper wires | Low-voltage bench connections |

## Features
16-sample averaging, exponential smoothing, warning and critical thresholds with hysteresis, rail-value fault detection, three-sample confirmation, LED alert and CSV serial output. Difference between fast and slow filtered readings provides a trend indicator.

## Setup
Open [SensorMaintenance.ino](SensorMaintenance/SensorMaintenance.ino) in Arduino IDE, select Uno, and follow [wiring](hardware/connections.md). Serial Monitor: 9600 baud. Use a potentiometer to simulate input conditions. Verify normal, warning, critical, rail fault and recovery states.

## Limitations
Thresholds 700/850 and hysteresis 25 are illustrative ADC counts. Trend is not a failure forecast or remaining-life estimate. Rail detection cannot reliably identify every disconnected sensor. Event counters are volatile. No specific industrial sensor is selected. Compilation and physical tests pending.

Author: Sivasahoo
