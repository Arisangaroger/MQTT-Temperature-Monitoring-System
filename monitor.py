import serial
import paho.mqtt.client as mqtt

ser = serial.Serial('COM5',9600)

broker = "157.173.101.159"
port = 1883
topic = "Arisanga/data"

client = mqtt.Client()

# Login credentials
client.username_pw_set(
    "emg68",
    "emg68"
)

client.connect(
    broker,
    port,
    60
)

print("Connected to MQTT broker")
print("Waiting for data...")


while True:

    temperature = ser.readline().decode().strip()

    if temperature:

        print(
            "Temperature:",
            temperature,
            "°C"
        )

        client.publish(
            topic,
            temperature
        )

        print(
            "Published:",
            temperature
        )