# Redefining-Education-Through-AI-Vision

📘 Project Description

This project uses ESP32-CAM to capture images and OpenAI GPT-4o to analyze them. The generated image description is displayed on an OLED screen and converted into speech through an I2S audio module, amplifier, and speaker.

1. System Architecture

ESP32-CAM → Wi-Fi → OpenAI GPT-4o → Text Description → OLED Display / I2S Audio → Amplifier → Speaker

2. Hardware Required

ESP32-CAM with OV2640 camera,
OLED display (I2C),
I2S audio module,
Audio amplifier and speaker,
Push button and 10kΩ resistor,
Buzzer,
100µF capacitor,
Connecting wires and power supply

3. Pin Connections

<img width="1002" height="659" alt="Screenshot 2026-12-02 at 2 37 48 PM" src="https://github.com/user-attachments/assets/27499b43-8e9e-4e4b-8df2-dedb43640c0a" />

4. How the System Works

The ESP32-CAM captures an image when the button is pressed. The image is encoded and sent to OpenAI GPT-4o through Wi-Fi. GPT-4o analyzes the image and returns a text description.

The description is displayed on the OLED screen. It can also be converted into speech using a Text-to-Speech service. The audio is transmitted through I2S to the amplifier, which drives the speaker. The buzzer provides audio feedback during operation.

5. Applications

AI image description,
Object and scene identification,
Smart monitoring,
Assistive technology,
AI and IoT education,

6. Final Output

<img width="595" height="259" alt="Screenshot 2026-12-02 at 2 38 51 PM" src="https://github.com/user-attachments/assets/df68e476-cf1f-43d6-a818-d7afe52ac153" />


