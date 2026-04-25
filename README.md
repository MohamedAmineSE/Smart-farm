# 🌱 ESP32 Smart Environmental Monitoring System

An IoT-based environmental monitoring system built with ESP32 and [Thinger.io](http://Thinger.io). This project collects real-time data such as temperature, humidity, soil moisture, and light intensity, and sends it to the cloud for visualization and remote control.

---

## 🚀 Features

- 📡 WiFi connectivity using ESP32  
- ☁️ Real-time cloud monitoring ([Thinger.io](http://Thinger.io))  
- 🌡️ Temperature & humidity sensing (DHT11)  
- 🌿 Soil moisture monitoring  
- 💡 Light intensity detection (LDR)  
- 🔌 Remote GPIO control (LED on pin 2)  

---

## 🛠️ Hardware Required

- ESP32 microcontroller  
- DHT11 temperature & humidity sensor  
- Soil moisture sensor  
- LDR (Light Dependent Resistor)  
- Breadboard and jumper wires  

---

## 🔌 Pin Configuration

| Component    | ESP32 Pin |
|-------------|----------|
| DHT11       | 23       |
| LDR         | 35       |
| Soil Sensor | 34       |
| LED (GPIO)  | 2        |

---

## ⚙️ Setup Instructions

### 1. Install Required Libraries

- ThingerESP32  
- DHT sensor library  

### 2. Create `arduino_secrets.h`

```cpp
#define USERNAME "your_username"
#define DEVICE_ID "your_device_id"
#define DEVICE_CREDENTIAL "your_device_credential"
#define SSID "your_wifi_name"
#define SSID_PASSWORD "your_wifi_password"
```

### 3. Upload Code

- Upload the code to ESP32  
- Open [Thinger.io](http://Thinger.io) dashboard to view data  

---

## 📊 Data Monitored

- Air Temperature (°C)  
- Air Humidity (%)  
- Soil Moisture (%)  
- Light Intensity (%)  

---

## 🔧 How It Works

The ESP32 reads data from sensors and sends it to [Thinger.io](http://Thinger.io):

- **DHT11** → temperature & humidity  
- **LDR** → light level  
- **Soil sensor** → moisture level  

GPIO 2 can be controlled remotely.

---

## 📌 Applications

- 🌾 Smart agriculture  
- 🪴 Plant monitoring  
- 🏡 Greenhouse systems  
- 🏠 Home automation  

