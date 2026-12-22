# DHT11 Temperature & Humidity Monitor

A beginner ESP32 project that reads ambient temperature (in Celsius and Fahrenheit), relative humidity, and calculates the Heat Index using a DHT11 sensor.

## 📋 Overview
This sketch introduces external sensor libraries on the ESP32 using the **Adafruit DHT Sensor Library**. It polls the DHT11 every 2 seconds, validates the data with `isnan()` to catch wiring or timing errors, and prints live climate readings to the Serial Monitor.

## 🛠️ Hardware Required
* **ESP32 Development Board**
* **DHT11 Temperature & Humidity Sensor** (3-pin breakout module or 4-pin bare sensor)
* **10kΩ Pull-up Resistor** *(only needed if using a bare 4-pin DHT11 without a built-in resistor)*
* **Breadboard & Jumper Wires**

## 📚 Required Arduino Libraries
Before compiling, install these two libraries via **Arduino IDE > Sketch > Include Library > Manage Libraries...**:
1. **DHT sensor library** by *Adafruit*
2. **Adafruit Unified Sensor** by *Adafruit* (often prompted automatically as a dependency)

## 🔌 Pinout & Wiring

| DHT11 Pin | ESP32 Pin | Notes |
| :--- | :--- | :--- |
| **VCC (+)** | **3.3V** | Power supply (DHT11 modules work reliably at 3.3V) |
| **DATA (OUT)** | **GPIO 4** | Digital data signal (`DHTPIN 4`) |
| **GND (-)** | **GND** | Common ground |

> **Note:** Pin labels on 3-pin DHT11 breakout boards vary by manufacturer (`+ / OUT / -` or `VCC / DAT / GND`). Always double-check the markings printed on your module before powering on.

## ⚙️ How to Run
1. Install the **DHT sensor library** and **Adafruit Unified Sensor** library in the Arduino IDE.
2. Wire the DHT11 sensor to **3.3V**, **GPIO 4**, and **GND**.
3. Open `04-dht11-temp-humidity.ino`, select your ESP32 board and port, and click **Upload**.
4. Open the **Serial Monitor** at **115200 baud** to view live temperature, humidity, and heat index updates every 2 seconds.

## 🖥️ Expected Serial Output
```text
DHT11 Temperature & Humidity Sensor Ready.
Humidity: 58.0%  |  Temp: 28.4°C / 83.1°F  |  Heat Index: 29.5°C
Humidity: 58.0%  |  Temp: 28.5°C / 83.3°F  |  Heat Index: 29.7°C
```
