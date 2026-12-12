# Node-RED – Smart Environment Monitor

This folder contains the Node-RED flow used by the Smart Environment Monitor project.

## Main Flow

`flows.json`

## Purpose

Node-RED receives sensor measurements from the Arduino UNO through USB serial communication.

It processes the incoming messages, separates the sensor values and displays them on a live dashboard.

## Dashboard Features

- Live temperature gauge.
- Live humidity gauge.
- Live GSR gauge.
- Environmental history chart.
- GSR history chart.

## Communication

The Arduino sends messages using the following format:

`DATA,temperature,humidity,gsr`

The serial connection uses a baud rate of 9600.

Node-RED validates incoming messages and ignores messages that do not match the expected format.

## Software and Dependencies

- Node-RED
- Node-RED Dashboard 3.6.6
- `node-red-node-serialport`

## Accessing the Dashboard

- Node-RED editor: `http://127.0.0.1:1880`
- Dashboard: `http://127.0.0.1:1880/ui`

The Arduino must be connected by USB, and the correct serial port must be selected in the flow.
