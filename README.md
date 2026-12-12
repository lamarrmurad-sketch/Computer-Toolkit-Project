# Smart Environment Monitor

## Project Overview

The Smart Environment Monitor is an Arduino-based system that monitors room conditions and changes in skin conductance.

It combines a DHT11 sensor, which measures temperature and humidity, with a GSR V1.2 sensor that uses two finger electrodes to detect changes in the electrical conductance of the skin.

An Arduino UNO collects the measurements and sends them to Node-RED through a USB serial connection. Node-RED processes the incoming data and displays live readings and historical charts through a dashboard.

The system helps users observe environmental conditions and changes in their body's skin conductance response.

## Project Goals

- Monitor room temperature and humidity.
- Measure changes in skin conductance using finger electrodes.
- Transfer sensor readings from Arduino to Node-RED.
- Display real-time measurements through a dashboard.
- Visualise measurement history through charts.

## Hardware Components

- Arduino UNO R3
- DHT11 temperature and humidity sensor
- GSR V1.2 sensor with two finger electrodes
- Breadboard
- Jumper wires
- USB cable

The DHT11 is part of the Arduino starter kit. The GSR sensor is an additional component.

## Sensor Connections

### DHT11
- VCC → 5V
- OUT → Digital pin 2
- GND → GND

### GSR V1.2
- Red → 5V
- Black → GND
- Yellow (signal) → Analog pin A1
- White → Not connected

## Software and Technologies

- Arduino IDE
- Arduino UNO
- Node-RED
- Node-RED Dashboard 3.6.6
- Serial communication
- `node-red-node-serialport`

## Data Communication

The Arduino sends sensor measurements to Node-RED through the serial port at 9600 baud.

The message format is:

`DATA,temperature,humidity,gsr`

Example:

`DATA,23.80,46.00,678`

Node-RED receives the messages, validates their format, separates the individual values and sends them to the dashboard widgets.

The GSR sensor produces a raw analog reading between 0 and 1023. This represents the Arduino UNO's 10-bit analog-to-digital conversion range. Changes in this reading can reflect changes in skin conductance, but they are not a direct medical measurement of stress.

## Node-RED Dashboard

The dashboard is called **Smart Environment Monitor**.

It includes:

- Live temperature gauge.
- Live humidity gauge.
- Live GSR gauge.
- Environmental history chart for temperature and humidity.
- GSR history chart.

The gauges display current readings, while the charts allow users to observe changes over time.

## How to Run the Project

1. Connect the Arduino UNO to the computer using USB.
2. Open the Arduino sketch in Arduino IDE.
3. Upload the sketch to the Arduino.
4. Close the Arduino Serial Monitor.
5. Start Node-RED using the terminal command `node-red`.
6. Open `http://127.0.0.1:1880`.
7. Import `flows.json` if the flow is not already loaded.
8. Select the active Arduino serial port and set the baud rate to 9600.
9. Deploy the flow.
10. Open the dashboard at `http://127.0.0.1:1880/ui`.

The serial port may change when the Arduino is disconnected and reconnected.

## Development and Reflection

The original goal was to create a system that measures real-world information, processes the readings and presents useful results through a dashboard.

During development, several challenges occurred. These included configuring the Arduino environment, connecting the sensors, troubleshooting serial communication and setting up Node-RED.

One of the biggest challenges was connecting the GSR sensor because its Grove connector did not directly match the available jumper wires. The connections were tested and adjusted until the sensor readings worked correctly.

After troubleshooting, the Arduino successfully collected temperature, humidity and GSR readings. Node-RED received the data and displayed the measurements through live gauges and historical charts.

This project helped develop practical skills in hardware connections, sensor measurements, serial communication, data processing and dashboard development.

Further development could include additional starter-kit sensors, automated physical feedback, live statistical analysis, adjustable thresholds, alerts and additional dashboard controls.

## Sources and Tools

- ELEGOO Arduino Starter Kit documentation
- Arduino IDE and Arduino documentation
- Node-RED documentation
- Node-RED Dashboard documentation
- ChatGPT – used for learning, troubleshooting and development guidance
