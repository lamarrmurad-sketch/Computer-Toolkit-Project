# Project Notes

## Sensors

- **DHT11:** Measures room temperature and humidity.
- **GSR V1.2:** Detects changes in skin electrical conductance using two finger electrodes.

## Hardware

- Arduino UNO R3
- Breadboard
- Jumper wires
- USB cable

## Communication

The Arduino UNO communicates with Node-RED through a USB serial connection at 9600 baud.

Sensor readings are sent in the following format:

`DATA,temperature,humidity,gsr`

## Dashboard

The Smart Environment Monitor dashboard includes:

- Live temperature gauge.
- Live humidity gauge.
- Live GSR gauge.
- Environmental history chart.
- GSR history chart.

## Data Processing

Node-RED receives the serial messages, checks their format, separates the sensor values and sends them to the dashboard widgets.

GSR readings are raw analog values between 0 and 1023. They indicate changes in skin conductance and are not a direct medical measurement of stress.

## Future Improvements

Possible future improvements include:

- Live statistical analysis.
- Adjustable thresholds and alerts.
- Additional sensors.
