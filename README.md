# 📡 Multi-Sensor Data Logger Using Arduino

An embedded systems project developed as part of the **IoT & C Embedded Programming Internship – Week 2 Assignment**.

The project demonstrates sensor interfacing, analog-to-digital conversion, ultrasonic distance measurement, serial communication, and threshold-based alert mechanisms using Arduino Uno.

## 📌 Project Overview

The Multi-Sensor Data Logger collects environmental data from multiple sensors and transmits the readings through UART to the Serial Monitor with millisecond timestamps.

A buzzer provides an alert whenever a sensor reading crosses its configured threshold.

The project is designed for software simulation using Arduino Uno without requiring physical hardware.

## 🚀 Week 2 Assignments

| Task | Description |
|---|---|
| Task 1 | Analog Temperature Sensor using ADC |
| Task 2 | Ultrasonic Distance Measurement |
| Task 3 | I2C Communication between Two Microcontrollers |
| Task 4 | UART-Based Timestamped Serial Logger |
| Mini Project | Multi-Sensor Data Logger with Buzzer Alerts |

## 🛠️ Technologies & Concepts

- Embedded C / Arduino C++
- Arduino Uno
- Arduino IDE
- Wokwi Simulator
- ADC
- UART Serial Communication
- I2C Communication
- Sensor Interfacing
- Threshold-Based Alerts

## 📂 Repository Structure

```text id="z8c1r4"
Multi-Sensor-Data-Logger/
├── 01_Temperature_ADC.ino
├── 02_Ultrasonic_Distance.ino
├── 03_I2C_Communication/
├── 04_UART_Logger.ino
├── 05_Multi_Sensor_Data_Logger.ino
└── README.md
```

## 🎯 Mini Project – Multi-Sensor Data Logger

### Features

- Temperature measurement using LM35.
- Distance measurement using HC-SR04.
- Light intensity reading using an LDR.
- Millisecond-based timestamps.
- Real-time UART serial data logging.
- Threshold-based buzzer alerts.

### Required Components

- Arduino Uno
- LM35 Temperature Sensor
- HC-SR04 Ultrasonic Sensor
- LDR Sensor
- 10kΩ Resistor
- Piezo Buzzer
- Breadboard
- Jumper Wires

### Pin Configuration

| Component | Arduino Pin |
|---|---|
| LM35 Output | A0 |
| LDR Voltage Divider Output | A1 |
| HC-SR04 Trigger | D7 |
| HC-SR04 Echo | D6 |
| Piezo Buzzer | D8 |

### Alert Conditions

| Sensor | Threshold |
|---|---|
| Temperature | Above 35°C |
| Distance | Below 10 cm |
| Light ADC Reading | Below 200 |

## ⚙️ Working Principle

1. Arduino initializes the sensors and serial communication.
2. The LM35 temperature sensor is read through the ADC.
3. The HC-SR04 measures distance in centimeters.
4. The LDR provides an analog light reading.
5. Sensor readings are transmitted through UART with timestamps.
6. The buzzer generates an alert when configured thresholds are crossed.

## 🖥️ Serial Output Format

```text id="0tcr4e"
Time(ms),Temperature(C),Distance(cm),Light(ADC)
```

## ▶️ How to Run

1. Open [Wokwi Simulator](https://wokwi.com/).
2. Create an Arduino Uno project.
3. Copy the required Arduino sketch.
4. Connect the sensors according to the pin configuration.
5. Start the simulation.
6. Open the Serial Monitor at **9600 baud**.

## 📚 Learning Outcomes

- Analog-to-digital conversion.
- Temperature and ultrasonic sensor interfacing.
- UART serial communication.
- I2C communication fundamentals.
- Timestamp-based data logging.
- Embedded sensor monitoring.
- Threshold-based alert systems.

## 📝 Testing Status

The project source code is prepared for software simulation. Compilation and simulation outputs are yet to be verified. Physical hardware testing is not included.

## 👨‍💻 Author

**Mogali Shyam**

GitHub: [shyam403](https://github.com/shyam403)

---

Developed as part of the **IoT & C Embedded Programming Internship – Week 2**.
