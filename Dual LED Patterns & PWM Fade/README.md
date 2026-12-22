# Dual LED Patterns & PWM Fade

A beginner ESP32 sketch that controls two LEDs using Pulse Width Modulation (`analogWrite`) to cycle through four distinct blinking and fading patterns.

## 📋 Overview
This project builds on basic digital output by introducing `for` loops and PWM brightness control (`0` to `255`). It cycles continuously through four lighting sequences:
1. **Alternating Blink (Wig-Wag):** Switches back and forth between LED 1 and LED 2.
2. **Simultaneous Blink:** Flashes both LEDs together.
3. **Double-Pulse Strobe:** Pulses LED 1 twice quickly, followed by two quick pulses on LED 2.
4. **Opposite Smooth Fade:** Cross-fades the two LEDs so one brightens as the other dims.

## 🛠️ Hardware Required
* **ESP32 Development Board**
* **2× LEDs** (any color)
* **2× 220Ω Resistors**
* **Breadboard & Jumper Wires**

## 🔌 Pinout & Wiring

| Component | ESP32 Pin | Notes |
| :--- | :--- | :--- |
| **LED 1 Anode (+)** | **GPIO 2** | Connect through a **220Ω resistor** to **GND** |
| **LED 2 Anode (+)** | **GPIO 4** | Connect through a **220Ω resistor** to **GND** |

## ⚙️ How to Run
1. Wire the two LEDs and 220Ω resistors to **GPIO 2**, **GPIO 4**, and **GND** on your breadboard.
2. Open `dual-led-patterns.ino` in the **Arduino IDE**.
3. Select your ESP32 board and port under **Tools**, then click **Upload**.
