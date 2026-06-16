📡 Temperature Monitoring System using Arduino, MQTT & VPS Dashboard
📌 Project Overview

This project is an embedded system that reads temperature data using a DHT sensor connected to an Arduino Uno, displays the data on an LCD screen, and sends the data to a PC via serial communication. The PC program then publishes the data to an MQTT broker hosted on a VPS. A web-based dashboard displays the live temperature in real time.

🧠 System Architecture
DHT Sensor → Arduino Uno → LCD Display + Serial Communication → PC (Python Script)
→ MQTT Broker (VPS: 157.173.101.159) → Web Dashboard (HTML + MQTT.js)
⚙️ Hardware Used
Arduino Uno
DHT11 / DHT22 Temperature Sensor
16x2 LCD with I2C module
USB Cable
PC (for Python program)
💻 Software Used
Arduino IDE
Python 3
MQTT Broker (Mosquitto on VPS)
HTML + JavaScript (MQTT.js)
VS Code (optional)
📡 Features
Reads real-time temperature from DHT sensor
Displays candidate name and temperature on LCD
Scrolls name if longer than 16 characters
Sends temperature data via Serial to PC
Publishes data to MQTT broker (VPS)
Web dashboard displays live temperature updates
🔌 Communication Details
Serial Communication (Arduino → PC)
Baud Rate: 9600
Data Format: Temperature values (float/string)
MQTT Communication (PC → VPS)
Broker: 157.173.101.159
Port: 1883
Topic: Arisanga/data
📁 Project Structure
project-folder/
│
├── arduino_code.ino
├── monitor.py
├── arisanga_dashboard.html
├── README.md
└── screenshots/
🧾 Arduino Code (Summary)
Reads temperature from DHT sensor
Displays:
Line 1: Candidate name (scrolling if needed)
Line 2: Temperature value
Sends temperature via Serial to PC
🐍 Python PC Program
Responsibilities:
Reads serial data from Arduino
Displays temperature in terminal
Publishes data to MQTT broker
Libraries used:
pyserial
paho-mqtt
🌐 Web Dashboard
Built using HTML + JavaScript
Uses MQTT.js to connect to broker
Subscribes to topic:
Arisanga/data
Displays live temperature updates
Access URL:
http://157.173.101.159/arisanga_dashboard.html
🚀 How to Run the Project
1. Upload Arduino Code
Open Arduino IDE
Select board: Arduino Uno
Upload .ino file
2. Run Python Program
python monitor.py
3. Open Dashboard
http://157.173.101.159/arisanga_dashboard.html
📷 Screenshots

Include:

Arduino LCD display
Serial Monitor output
Python terminal output
Web dashboard live view
📌 Author

Name: Arisanga I. Roger
Course: Embedded Systems Practical
Topic: IoT Temperature Monitoring System using MQTT