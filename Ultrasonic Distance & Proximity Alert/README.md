# HC-SR04 Ultrasonic Distance Sensor & Proximity Alert

A beginner ESP32 project that measures distance using an HC-SR04 ultrasonic sensor, prints readings in centimeters and inches to the Serial Monitor, and lights up an alert LED when an object comes within 15 cm.

## 📋 Overview
This sketch introduces ultrasonic time-of-flight distance measurement using `pulseIn()` with a `30 ms` safety timeout so the program never freezes when nothing is in range. It also combines sensor input with digital output by turning on an alert LED whenever an object crosses the 15 cm threshold.

## 🛠️ Hardware Required
* **ESP32 Development Board**
* **HC-SR04 Ultrasonic Sensor**
* **1× LED & 220Ω Resistor** *(optional — uses the onboard LED on GPIO 2 by default)*
* **1kΩ and 2kΩ Resistors** *(recommended for a voltage divider on the ECHO pin if using a 5V HC-SR04)*
* **Breadboard & Jumper Wires**

## 🔌 Pinout & Wiring

| Component Pin | ESP32 Pin | Notes |
| :--- | :--- | :--- |
| **HC-SR04 VCC** | **VIN (5V)** | Use **3.3V** instead if using a 3.3V-compatible `HC-SR04P` |
| **HC-SR04 GND** | **GND** | Common ground |
| **HC-SR04 TRIG** | **GPIO 5** | Sends the 10µs ultrasonic trigger pulse |
| **HC-SR04 ECHO** | **GPIO 18** | Use a voltage divider (1kΩ / 2kΩ) if sensor runs at 5V |
| **Alert LED (+)** | **GPIO 2** | Built-in LED (or external LED + 220Ω resistor to GND) |

> ⚠️ **Voltage Safety Note:** Standard HC-SR04 sensors run at 5V and output a 5V signal on the `ECHO` pin, while ESP32 GPIO pins operate at **3.3V logic**. Stepping down the `ECHO` signal with a simple resistor voltage divider protects GPIO 18 from over-voltage.

## ⚙️ How to Run
1. Connect the HC-SR04 sensor to your ESP32 following the pinout table above.
2. Open `ultrasonic-distance-sensor.ino` in the **Arduino IDE**.
3. Select your ESP32 board and port under **Tools**, then click **Upload**.
4. Open the **Serial Monitor** at **115200 baud** and move your hand in front of the sensor to see live distance readings and trigger the alert LED below **15 cm**.

## 🖥️ Expected Serial Output
```text
HC-SR04 Ultrasonic Sensor Ready.
Distance: 24.6 cm | 9.7 in
Distance: 11.2 cm | 4.4 in
Out of range
```
