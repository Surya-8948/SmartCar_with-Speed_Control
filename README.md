<div align="center">

# 🚗 Bluetooth Controlled Smart Car

### Professional Arduino-Based Wireless Robot Car with Speed Control, Lights & Horn

Forward • Backward • Left • Right • Bluetooth • PWM Speed Control • LED Lights • Horn

<p align="center">

![Arduino](https://img.shields.io/badge/Arduino-00979D?style=for-the-badge&logo=arduino&logoColor=white)
![Bluetooth](https://img.shields.io/badge/Bluetooth-HC--05%20%7C%20HC--06-0082FC?style=for-the-badge&logo=bluetooth&logoColor=white)
![Language](https://img.shields.io/badge/Language-C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Motor Driver](https://img.shields.io/badge/L298N-Motor_Driver-success?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-orange?style=for-the-badge)

</p>

### 📱 Control Your Robot Car Wirelessly Using a Bluetooth Mobile App

</div>

# 📖 Project Overview

The **Bluetooth Controlled Smart Car** is an Arduino-based robotic vehicle that can be controlled wirelessly using any Android Bluetooth Controller application.

The car receives commands over Bluetooth (HC-05/HC-06), processes them through the Arduino, and controls two DC motors using an **L298N Motor Driver**.

Apart from movement control, the project also supports:

- 🚗 Vehicle Movement
- 💡 Front & Rear Lights
- 📢 Horn
- ⚡ PWM Speed Control
- 🎮 Diagonal Movement
- 🔋 Wireless Bluetooth Communication

This project is ideal for beginners learning **Embedded Systems**, **Arduino**, **Motor Control**, and **Bluetooth Communication**.

---

# ✨ Features

✔ Bluetooth Wireless Control

✔ Forward Movement

✔ Reverse Movement

✔ Left & Right Turning

✔ Forward Left & Forward Right

✔ Backward Left & Backward Right

✔ Adjustable Speed (0–100%)

✔ Front LED Control

✔ Rear LED Control

✔ Horn Control

✔ Additional Accessory Output

✔ PWM Motor Speed Control

✔ Modular & Easy-to-Understand Code

---

# 🎮 Supported Commands

## 🚗 Movement Commands

| Command | Function |
|----------|----------|
| F | Move Forward |
| B | Move Backward |
| L | Turn Left |
| R | Turn Right |
| G | Forward Left |
| I | Forward Right |
| H | Backward Left |
| J | Backward Right |
| S | Stop Motors |
| D | Stop Complete System |

---

## 💡 Light Controls

| Command | Function |
|----------|----------|
| W | Front Light ON |
| w | Front Light OFF |
| U | Rear Light ON |
| u | Rear Light OFF |

---

## 📢 Horn Controls

| Command | Function |
|----------|----------|
| V | Horn ON |
| v | Horn OFF |

---

## ⚙ Extra Output

| Command | Function |
|----------|----------|
| X | Extra Device ON |
| x | Extra Device OFF |

---

## ⚡ Speed Control

| Command | Speed |
|----------|---------|
| 0 | 0% |
| 1 | 10% |
| 2 | 20% |
| 3 | 30% |
| 4 | 40% |
| 5 | 50% |
| 6 | 60% |
| 7 | 70% |
| 8 | 80% |
| 9 | 90% |
| q | 100% |

---

# 🏗 System Architecture

```text
          Android Phone
                │
          Bluetooth HC-05
                │
          Arduino UNO
                │
       ┌────────┼────────┐
       │                 │
       ▼                 ▼
   L298N Driver      LEDs / Horn
       │
       ▼
   DC Motors
```

---

# 🛠 Hardware Required

| Component | Quantity |
|-----------|:--------:|
| Arduino UNO / Nano | 1 |
| HC-05 / HC-06 Bluetooth Module | 1 |
| L298N Motor Driver | 1 |
| DC Motors | 2 |
| Robot Chassis | 1 |
| Wheels | 2 |
| Caster Wheel | 1 |
| Battery Pack | 1 |
| Front LEDs | 2 |
| Rear LEDs | 2 |
| Buzzer | 1 |
| Jumper Wires | As Required |

---

# 🔌 Pin Configuration

| Arduino Pin | Connected Device |
|--------------|-----------------|
| D2 | Motor A IN1 |
| D3 | Motor A IN2 |
| D4 | Motor B IN3 |
| D5 | Motor B IN4 |
| D6 | Rear Lights |
| D7 | Front Lights |
| D8 | Horn |
| D10 | ENA (PWM) |
| D11 | ENB (PWM) |

---

# 📂 Project Structure

```text
Bluetooth_Controlled_Car
│
├── Bluetooth_Car.ino
├── README.md
└── LICENSE
```

---

# 🚀 Getting Started

## Clone Repository

```bash
git clone https://github.com/Surya-8948/Bluetooth-Controlled-Car.git
```

---

## Open Arduino IDE

```
Bluetooth_Car.ino
```

---

## Install Required Libraries

No external libraries are required.

---

## Select Board

```
Arduino UNO
```

---

## Upload Code

Compile and upload the sketch to the Arduino.

---

## Pair Bluetooth Module

1. Power ON the robot.
2. Pair the HC-05 module.
3. Default Password:

```
1234
```

or

```
0000
```

4. Connect using any Bluetooth Controller App.

---

# 📱 Mobile Application

The project works with most Bluetooth Serial Controller Apps such as:

- Arduino Bluetooth Controller
- Bluetooth RC Controller
- Bluetooth Electronics
- Serial Bluetooth Terminal

---

# 📚 Concepts Covered

- Arduino Programming
- Embedded C++
- Bluetooth Communication
- Serial Communication
- PWM Speed Control
- Motor Driver Interfacing
- DC Motor Control
- Embedded Robotics
- Mobile App Communication
- Wireless Robot Control

---

# 🎯 Learning Outcomes

After completing this project you will understand:

- Bluetooth Communication
- Motor Driver Interface
- PWM Speed Control
- Robot Navigation
- Embedded Programming
- Serial Data Processing
- Arduino Robotics
- Wireless Communication
- Mobile App Integration

---

# 💡 Applications

- Bluetooth Robot Car
- Educational Robotics
- Obstacle Avoidance Base
- Surveillance Robot
- Smart Delivery Robot
- Research Projects
- College Mini Projects
- Embedded Systems Learning

---

# 🚀 Future Improvements

- 📷 ESP32-CAM Live Streaming
- 🌐 Wi-Fi Control
- 📱 Custom Android App
- 🤖 Obstacle Avoidance
- 📡 IoT Dashboard
- GPS Navigation
- Line Following Mode
- Voice Control
- Gesture Control
- Autonomous Navigation

---

# ⭐ Support

If you found this project useful,

please consider giving this repository a ⭐ **Star**.

Your support motivates me to build more professional **Embedded Systems**, **Arduino**, **ESP32**, **STM32**, **FreeRTOS**, and **IoT** projects.

---


### GitHub

**https://github.com/Surya-8948**

---

# 📜 License

This project is licensed under the **MIT License**.

Feel free to use, modify, and distribute it for educational and personal projects.

---

<div align="center">

## ⭐ If you like this project, don't forget to Star the Repository!

### Made with ❤️ by **Surya Bajpai**

### 🚀 Happy Coding!

</div>
