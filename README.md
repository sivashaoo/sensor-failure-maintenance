# Sensor Failure and Maintenance Monitoring
Arduino Uno generic analog condition monitoring prototype.

![Bench circuit](hardware/circuit-diagram.svg)

## Features
16-sample averaging, exponential smoothing, warning and critical thresholds with hysteresis, rail-value fault detection, three-sample confirmation, LED alert and CSV serial output. Difference between fast and slow filtered readings provides a trend indicator.

## Setup
Open [SensorMaintenance.ino](SensorMaintenance/SensorMaintenance.ino) in Arduino IDE, select Uno, and follow [wiring](hardware/connections.md). Serial Monitor: 9600 baud. Use a potentiometer to simulate input conditions. Verify normal, warning, critical, rail fault and recovery states.

## Limitations
Thresholds 700/850 and hysteresis 25 are illustrative ADC counts. Trend is not a failure forecast or remaining-life estimate. Rail detection cannot reliably identify every disconnected sensor. Event counters are volatile. No specific industrial sensor is selected. Compilation and physical tests pending.

Author: Sivasahoo
