# ☀️ Smart Solar-Powered Irrigation System

[![Arduino](https://img.shields.io/badge/Platform-Arduino%20Uno-blue)](https://www.arduino.cc/)
[![Energy](https://img.shields.io/badge/Energy-Solar%20Powered-green)]()
[![Status](https://img.shields.io/badge/Status-Completed-success)]()

## 📖 Overview
This project is an autonomous **Smart Irrigation System** powered by a custom-built **Solar Tracking Power Supply**. Developed for the *Electronics 2* course, it demonstrates sustainable agricultural automation by combining efficient water usage with renewable energy generation.

The system performs two key functions simultaneously:
1.  **Smart Irrigation:** Monitors soil moisture and automatically activates a water pump only when the soil is dry, conserving water resources.
2.  **Dual-Axis Solar Tracking:** Uses LDR sensors and a servo motor to orient the solar panel towards the sun's maximum intensity, maximizing charging efficiency for the battery pack.

## 🎥 Project Demo

![Project Demo](https://img.youtube.com/vi/placeholder/0.jpg)
*(Note: Please open the video file `project electronics.MOV` to see the system in action)*

<video src="project electronics.MOV" controls="controls" style="max-width: 100%;">
</video>

## ✨ Key Features
* **Active Solar Tracking:** Automatically adjusts the solar panel angle based on light intensity using 2 LDRs and a Micro-Servo.
* **Moisture-Based Control:** Prevents over-watering by checking soil status before activating the pump.
* **Self-Sustaining Power:** Runs entirely on rechargeable batteries charged by the solar circuit.
* **Custom Charging Circuit:** Features a regulated voltage circuit (LM317) to safely charge the Li-Ion/NiMH batteries.

## 🛠️ Hardware Components

### 1. Control Unit
* **Microcontroller:** Arduino Uno
* **Actuators:**
    * Micro Servo Motor (SG90) – *For moving the solar panel*
    * Relay Module (1-Channel) – *For switching the water pump*
    * DC Water Pump

### 2. Sensors
* **Soil Moisture Sensor** (Digital Output)
* **2x LDRs** (Light Dependent Resistors) – *For light difference detection*

### 3. Power & Charging Circuit
A custom PCB/Breadboard circuit designed to regulate solar voltage:
* **Solar Panel** (Photovoltaic Cell)
* **Rechargeable Batteries**
* **Voltage Regulator:** LM317
* **Protection:** 1N4007 Diode & Schottky Diode (to prevent reverse current)
* **Smoothing:** 0.1µF Capacitor
* **Resistors:** 2kΩ Potentiometer, 220Ω, 660Ω

## 🔌 Pin Configuration (Arduino)

| Component | Pin | Type | Description |
| :--- | :--- | :--- | :--- |
| **Servo Motor** | `D11` | PWM | Controls panel angle |
| **Relay Module** | `D7` | Digital Out | Controls water pump |
| **Soil Sensor** | `D9` | Digital In | Reads moisture status (HIGH/LOW) |
| **LDR Left** | `A1` | Analog In | Light intensity left side |
| **LDR Right** | `A2` | Analog In | Light intensity right side |

## 🧠 System Logic

### Solar Tracking Algorithm
The system reads values from two LDRs mounted on opposite sides of the panel.
1.  Calculates the difference (`error`) between the two light readings.
2.  If the difference exceeds the threshold (sensitivity buffer), the servo moves the panel towards the brighter side.
3.  This ensures the panel is always perpendicular to the light source.

### Irrigation Control
1.  The Soil Sensor checks the ground condition.
2.  **If Soil is Dry (LOW):** Relay turns **ON** (High Signal) -> Pump starts.
3.  **If Soil is Wet (HIGH):** Relay turns **OFF** (Low Signal) -> Pump stops.

