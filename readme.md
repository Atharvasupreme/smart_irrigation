# Smart Irrigation System 🌿

An automated, sensor-based irrigation solution designed to optimize water usage in agriculture and home gardening. This system monitors soil moisture levels in real-time and automatically triggers a water pump when the soil becomes dry.

## 📌 Project Overview
- **Developed by:** Atharva Sawantdesai
- **Institution:** Pimpri Chinchwad College of Engineering (PCCOE), Pune
- **Field:** Electronics and Telecommunication Engineering (ENTC)
- **Task:** Automated irrigation system using soil moisture sensors
- **Complexity:** Easy
- **Estimated Duration:** 5 Hours

---

## 🛠️ Hardware Requirements
| Component | Quantity | Purpose |
| :--- | :--- | :--- |
| **Arduino Uno/Nano** | 1 | Main Microcontroller |
| **Soil Moisture Sensor** | 1 | Detects moisture content in soil |
| **5V Relay Module** | 1 | Switch for the High-Power Pump |
| **Water Pump** | 1 | Delivers water to the plants |
| **16x2 LCD (I2C)** | 1 | Displays moisture status |
| **Buzzer** | 1 | Alert when watering starts |

---

## 🔌 Circuit Connections

| Sensor/Module | Arduino Pin |
| :--- | :--- |
| **Soil Sensor (Analog)** | A0 |
| **Relay (Signal)** | D7 |
| **Buzzer** | D8 |
| **I2C LCD SDA** | A4 |
| **I2C LCD SCL** | A5 |

---

## 📊 System Logic Flow

The following flowchart describes the automation logic implemented in the firmware.

```mermaid
graph TD
    A([Start]) --> B[Initialize LCD & Relay]
    B --> C[Read Soil Moisture Analog Value]
    C --> D[Map Value to Percentage 0-100%]
    D --> E{Moisture < Threshold?}
    
    E -- Yes (Dry) --> F[Turn ON Relay/Pump]
    F --> G[Sound Buzzer & Update LCD]
    G --> H[Wait for Watering Duration]
    H --> C
    
    E -- No (Wet) --> I[Turn OFF Relay/Pump]
    I --> J[Display
