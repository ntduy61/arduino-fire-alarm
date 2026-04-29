# 🔥 Arduino MQ2 Fire Alarm System

A simple fire and gas detection system using Arduino, MQ-2 sensor, LCD 16x2 (I2C), buzzer, and LED indicators.

---

## 📌 Features

* Detect gas and smoke using MQ-2 sensor
* Display real-time gas value on LCD
* Sound alarm using buzzer
* LED indicators for status (Safe / Fire)
* Simple and low-cost embedded system

---

## 🧰 Components

* Arduino Uno (or compatible)
* MQ-2 Gas Sensor
* LCD 16x2 (I2C)
* Buzzer (Passive recommended)
* LED (Red, Green)
* Resistors (220Ω)
* Breadboard + Jumper wires

---

## 🔌 Wiring Diagram

### MQ-2 Gas Sensor

* VCC → 5V
* GND → GND
* A0 → A0 (Arduino)

### LCD 16x2 (I2C)

* VCC → 5V
* GND → GND
* SDA → A4
* SCL → A5

### Buzzer

* (+) → D8
* (-) → GND

### LED Indicators

#### 🔴 Red LED (Fire Alert)

* Anode (+) → D6
* Cathode (-) → GND (via 220Ω resistor)

#### 🟢 Green LED (Safe)

* Anode (+) → D7
* Cathode (-) → GND (via 220Ω resistor)

---

## ⚙️ System Behavior

### ✅ Normal Condition

* Green LED ON
* LCD displays: `SAFE`
* Buzzer OFF

### 🚨 Fire / Gas Detected

* Red LED blinking
* LCD displays: `FIRE ALERT`
* Buzzer alarm (siren sound)

---

## 🧠 How It Works

* The MQ-2 sensor reads gas concentration (analog value)
* Arduino compares the value with a predefined threshold
* If the value exceeds the threshold:

  * Alarm is triggered
  * Warning is displayed
* Otherwise:

  * System stays in safe mode

---

## 🛠️ Configuration

You can adjust sensitivity by changing:

```cpp
int threshold = 300;
```

---

## ⚠️ Notes

* MQ-2 sensor needs **20–30 seconds warm-up time**
* If LCD does not display:

  * Try changing I2C address (0x27 → 0x3F)
* Use passive buzzer for siren effect
* Always use resistor for LEDs

---

## 🚀 Future Improvements

* Add relay to cut off power when fire detected
* Send alerts via WiFi (ESP8266 / ESP32)
* Mobile notification system
* Add temperature sensor (DHT11/DHT22)

---

## 📷 Demo (Optional)

### ✅ Normal Condition (Safe)
<img width="400" alt="Screenshot_2026-04-29-21-54-56-047_com miui gallery" src="https://github.com/user-attachments/assets/67f3421b-f32c-4b22-afc4-bcade65af124" />

### 🚨 Fire Alert Condition
<img width="400" alt="Screenshot_2026-04-29-21-55-29-016_com miui gallery" src="https://github.com/user-attachments/assets/34b11824-812a-4709-8e32-643261ec7b1a" />




## 📄 License

MIT License
