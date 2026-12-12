# Arduino – Smart Environment Monitor

This folder contains the Arduino sketch for the Smart Environment Monitor project.

## Main Sketch

`SmartEnvironmentMonitor.ino`

## Purpose

The Arduino UNO collects measurements from two sensors:

- **DHT11:** Measures room temperature and humidity.
- **GSR V1.2:** Measures changes in skin electrical conductance using two finger electrodes.

## Pin Connections

### DHT11
- VCC → 5V
- OUT → Digital pin 2
- GND → GND

### GSR V1.2
- Red → 5V
- Black → GND
- Yellow (signal) → Analog pin A1
- White → Not connected

## Serial Communication

The Arduino sends measurements to Node-RED through USB serial communication.

- Baud rate: 9600
- Message format: `DATA,temperature,humidity,gsr`
- Example: `DATA,23.80,46.00,678`

The GSR reading is a raw analog value between 0 and 1023.

## Requirements

- Arduino IDE
- Arduino UNO R3
- DHT sensor library
- USB connection to the computer

The Arduino communicates with Node-RED, where the sensor readings are processed and displayed on the Smart Environment Monitor dashboard.
