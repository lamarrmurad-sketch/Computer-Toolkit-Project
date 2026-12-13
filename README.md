# Smart Environment Monitor

## 1. Project Overview

The Smart Environment Monitor is an Arduino-based project that measures environmental conditions and displays the readings in real time through a Node-RED dashboard.

The system uses a DHT11 sensor to measure room temperature and humidity, and a GSR sensor to measure changes in skin electrical conductance. The collected data is sent from the Arduino UNO to Node-RED through a USB serial connection.

## 2. Selected Tier

**Tier 1 – Foundation (intended target)**

The submitted project is a working prototype, but it does not yet fulfil every Tier 1 requirement. The implemented features and remaining improvements are described in this README.

## 3. Hardware Components

- Arduino UNO R3
- DHT11 temperature and humidity sensor
- GSR V1.2 sensor with finger electrodes
- Breadboard
- Jumper wires
- USB cable

The GSR sensor is an additional component and is not part of the Arduino starter kit.

## 4. Sensor Connections

**DHT11 sensor**
- VCC → 5V
- DATA → Digital pin 2
- GND → GND

**GSR sensor**
- VCC → 5V
- GND → GND
- Signal → Analog pin A1

## 5. Software and Technologies

- Arduino IDE
- Arduino C++
- Node-RED
- Node-RED Dashboard
- Serial communication over USB

## 6. Data Communication

The Arduino reads the sensor values and sends them to Node-RED using serial communication at 9600 baud.

The data follows this format:

`DATA,temperature,humidity,gsr`

Example:

`DATA,23.80,46.00,678`

Node-RED receives the messages, checks their format, separates the values and sends them to the dashboard. Messages that do not follow the expected format are ignored.

## 7. Dashboard

The Node-RED dashboard is called **Smart Environment Monitor** and contains a group called **Live Sensor Readings**.

It displays:
- Live temperature readings in °C.
- Live humidity readings in %.
- Live GSR readings as raw analog values.
- Historical temperature and humidity charts.
- A historical GSR chart.

The dashboard allows users to observe current measurements and changes over time.

## 8. GSR Sensor Values

The GSR sensor is connected to analog pin A1. The Arduino UNO converts the analog signal into a raw digital value between 0 and 1023 using its 10-bit ADC.

The dashboard displays this raw value. Changes in the reading can indicate changes in skin conductance, but the sensor does not provide a medical diagnosis or a direct measurement of stress.

## 9. Live Statistics

The current dashboard displays live temperature, humidity and GSR readings, together with historical charts.

At this stage, it does not calculate rolling minimum, maximum or average statistics. These would be useful for identifying changes and trends in the measurements and are planned as future improvements.

## 10. How to Run the Project

1. Connect the Arduino UNO to the computer using the USB cable.
2. Open the Arduino sketch from the `/arduino` folder in the Arduino IDE.
3. Upload the sketch to the Arduino UNO.
4. Close the Arduino Serial Monitor so Node-RED can access the serial port.
5. Open Node-RED.
6. Import the flow from `/node-red/flows.json`.
7. Select the correct Arduino serial port and set the baud rate to 9600.
8. Deploy the flow.
9. Open the dashboard at `http://localhost:1880/ui`.

The dashboard should now display the incoming sensor readings.

## 11. Project Reflection and Future Improvements

Building this project helped me understand how hardware and software can work together to collect, process and visualise real-world data.

I gained practical experience with Arduino, sensors, serial communication and Node-RED. I also learned how to troubleshoot hardware connections and configure a live dashboard.

Future improvements could include adding more sensors, calculating live statistics, introducing threshold alerts and displaying both raw and converted analog values.

## 12. Sources and AI Tools

- Arduino documentation
- Node-RED documentation
- DHT11 sensor documentation
- GSR sensor documentation
- ChatGPT – used for guidance, troubleshooting and project documentation
