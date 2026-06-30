# 🩸 Smart Blood Bank Refrigerator Monitoring System

## 📌 Project Description

The Smart Blood Bank Refrigerator Monitoring System is an Arduino UNO based embedded project designed to monitor the storage conditions of blood bags in real time. The system continuously checks the refrigerator temperature using a TMP36 Temperature Sensor and monitors the refrigerator door status using a Photoresistor (LDR).

If the temperature rises beyond the safe storage range or the refrigerator door is left open, the system immediately alerts users through LEDs and a buzzer. This helps maintain proper blood storage conditions and prevents spoilage of valuable blood units.

---

## 🚀 Features

- Real-Time Temperature Monitoring
- Refrigerator Door Status Detection
- Safe, Warning, and Critical Alerts
- LED Status Indication
- Audible Alarm System
- Serial Monitor Data Display
- Low-Cost Embedded Monitoring Solution

---

## 🛠 Components Used

- Arduino UNO
- TMP36 Temperature Sensor
- Photoresistor (LDR)
- Piezo Buzzer
- Green LED
- Yellow LED
- Red LED
- 10kΩ Resistor
- 220Ω Resistors (3)
- Breadboard
- Jumper Wires

---

## 🔌 Circuit Connections

### TMP36 Temperature Sensor

| TMP36 Pin | Arduino |
|------------|----------|
| Left | 5V |
| Middle | A0 |
| Right | GND |

---

### Photoresistor (LDR)

| LDR Pin | Arduino |
|----------|----------|
| Terminal 1 | 5V |
| Terminal 2 | A1 |
| Terminal 2 | 10kΩ → GND |

---

### Green LED

| LED | Arduino |
|------|----------|
| Anode (+) | D3 |
| Cathode (-) | 220Ω → GND |

---

### Yellow LED

| LED | Arduino |
|------|----------|
| Anode (+) | D4 |
| Cathode (-) | 220Ω → GND |

---

### Red LED

| LED | Arduino |
|------|----------|
| Anode (+) | D5 |
| Cathode (-) | 220Ω → GND |

---

### Piezo Buzzer

| Buzzer | Arduino |
|---------|----------|
| Positive (+) | D6 |
| Negative (-) | GND |

---

## ⚙️ Working Principle

The system continuously monitors the refrigerator temperature and door condition.

The TMP36 sensor measures the internal refrigerator temperature, while the LDR detects whether the refrigerator door is open by sensing light inside the compartment.

Based on these sensor readings, the system categorizes the refrigerator status into Safe, Warning, or Critical conditions.

---

## 🟢 Safe Condition

### Conditions

- Temperature between **2°C and 6°C**
- Refrigerator door closed

### Actions

- Green LED ON
- Buzzer OFF

---

## 🟡 Warning Condition

### Conditions

- Temperature between **6°C and 8°C**
- OR Refrigerator door open

### Actions

- Yellow LED ON
- Slow buzzer beeps

---

## 🔴 Critical Condition

### Conditions

- Temperature above **8°C**

### Actions

- Red LED ON
- Continuous buzzer

---

## 🥶 Too Cold Condition

### Conditions

- Temperature below **2°C**

### Actions

- Red LED ON
- Continuous buzzer

---

## 🖥️ Serial Monitor Output

The Serial Monitor displays:

- Refrigerator Temperature
- LDR Sensor Value
- Door Status (Open/Closed)
- System Status (Safe, Warning, Critical)

---

## 🏥 Applications

- Blood Banks
- Hospitals
- Medical Laboratories
- Vaccine Refrigerators
- Organ Storage Facilities
- Pharmaceutical Cold Storage
- Medical Research Centers

---

## 📚 Learning Outcomes

- Arduino Programming
- TMP36 Temperature Sensor Interfacing
- LDR Interfacing
- Serial Monitor Data Logging
- LED and Buzzer Control
- Healthcare Monitoring Systems
- Embedded System Design
- Real-Time Safety Monitoring

---

## 🔮 Future Enhancements

- ESP32 IoT Integration
- Wi-Fi Remote Monitoring
- GSM SMS Alerts
- Mobile Application
- Cloud Data Logging
- Temperature Data History
- Automatic Cooling Control
- AI-Based Predictive Temperature Analysis

---

## 👨‍💻 Author

**MANAS VARANASI**

### 🚀 Day 33 of 45 Days Embedded Systems & Electronics Challenge

### 🩸 Project: Smart Blood Bank Refrigerator Monitoring System

Building One Project Every Day To Strengthen My Embedded Systems, IoT, Automation, and Healthcare Technology Skills.