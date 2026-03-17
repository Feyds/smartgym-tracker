# SmartGym Tracker: IoT Weightlifting Analyzer 🏋️‍♂️⚙️

An embedded system project designed to track and analyze weightlifting repetitions using raw accelerometer data. This project bridges hardware and software, transforming noisy sensor inputs into clean, actionable workout data.

## 🚀 Overview
Modern fitness tracking often relies on rudimentary wrist movements. The SmartGym Tracker approaches this by attaching an MPU6050 Accelerometer/Gyroscope directly to the free weight (e.g., barbell or dumbbell). By reading the Z-axis acceleration and applying signal processing, the system's microcontroller determines the exact concentric and eccentric phases of a lift.

The core logic uses a custom-built **State Machine** that sets specific gravitational thresholds (G-forces) to filter out ambient noise and accurately count repetitions in real-time.

## 🛠️ Technologies & Stack
* **Microcontroller:** ESP32 / Arduino Architecture
* **Hardware Sensors:** MPU6050 (6-DOF Accelerometer and Gyroscope)
* **Language:** C++ (Embedded)
* **Protocols:** I2C Communication (SDA/SCL)

## ⚙️ Features
* **Signal Processing:** Implemented Low-Pass Bandwidth filters directly on the sensor registers to eliminate micro-vibrations and hardware noise.
* **State Machine Logic:** A robust C++ algorithm that tracks `isLifting` states to prevent false-positive rep counts.
* **I2C Integration:** Direct memory address communication with the MPU6050 via the `Wire.h` library.
* **Scalable Architecture:** Built on ESP32, allowing future expansions such as Wi-Fi/Bluetooth data syncing to a mobile application.

## 💻 How to Run (Simulation)
1. Navigate to an online hardware simulator like [Wokwi](https://wokwi.com/).
2. Create a new ESP32 or Arduino project.
3. Add the `Adafruit MPU6050` and `Adafruit Unified Sensor` libraries to the project.
4. Wire the MPU6050 to the microcontroller (VCC to 3V3, GND to GND, SDA to D21, SCL to D22).
5. Paste the provided C++ code into the sketch.
6. Run the simulation and adjust the Z-axis slider on the sensor to simulate a lifting motion and watch the serial monitor output the reps!
