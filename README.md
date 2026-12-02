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

OLED Display

| OLED Pin | ESP32-CAM Pin |
|---|---|
| SDA | GPIO 15 |
| SCL | GPIO 14 |
| VCC | 3.3V |
| GND | GND |

Capture Button

| Button Pin | ESP32-CAM Pin |
|---|---|
| One terminal | GPIO 13 |
| Other terminal | GND |

Buzzer

| Buzzer Pin | ESP32-CAM Pin |
|---|---|
| Positive (+) | GPIO 2 |
| Negative (-) | GND |

I2S Audio Module

| Audio Module Pin | ESP32-CAM Pin |
|---|---|
| BCLK / SCK | I2S BCLK GPIO (as defined in code) |
| LRC / WS | I2S WS GPIO (as defined in code) |
| DIN | I2S DATA GPIO (as defined in code) |
| VCC | As per module specification |
| GND | GND |

Audio Output

| Connection | Description |
|---|---|
| I2S Module | Audio signal output |
| Amplifier | Amplifies audio signal |
| Speaker | Audio output |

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


