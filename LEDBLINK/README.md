# ESP32 LED Blink & Serial Monitor

A simple beginner project for the `esp32-rookie` repository that blinks an LED and prints status updates to the Serial Monitor.

## 📋 Overview
This sketch introduces basic digital output control and serial debugging on the ESP32 using the Arduino framework. It turns an LED **ON for 1 second** and **OFF for 2 seconds** in a continuous loop while logging each state change to your computer.

## 🛠️ Hardware Required
* **ESP32 Development Board** (most boards include a built-in LED on GPIO 2)
* **USB Cable** (for power and programming)
* *(Optional)* External LED, 220Ω resistor, breadboard, and jumper wires

## 🔌 Pinout & Wiring
* **LED Anode (+):** Connected to **GPIO 2** (`ledPin = 2`)
* **LED Cathode (-):** Connected to **GND** (via a 220Ω resistor if using an external LED)

> **Note:** On most standard ESP32 dev boards, GPIO 2 is already wired to the onboard blue LED, so you can run this code without any extra components.

## ⚙️ How to Run
1. Open the `.ino` file in the **Arduino IDE**.
2. Select your ESP32 board under **Tools > Board** and choose the correct **Port**.
3. Click **Upload**.
4. Open the **Serial Monitor** (`Ctrl + Shift + M` or `Cmd + Shift + M`) and set the baud rate to **115200** to see the status messages.

## 🖥️ Expected Serial Output
```text
ESP32 LED Control Initialized.
LED turned ON
LED turned OFF
LED turned ON
LED turned OFF
```
