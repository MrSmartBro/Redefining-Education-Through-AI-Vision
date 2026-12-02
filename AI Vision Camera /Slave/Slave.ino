#include <WiFi.h>
#include <WebServer.h>
#include "Audio.h"

// WiFi credentials
const char* ssid = "abhi";
const char* password = "abhi2004";

// Web server
WebServer server(80);

// Audio object
Audio audio;

// I2S pins (you already used these)
#define I2S_DOUT 13
#define I2S_BCLK 14
#define I2S_LRC  15

// 📩 Function to handle incoming data from MASTER
void handleReceive() {
  String text = server.arg("plain");

  Serial.println("Received text:");
  Serial.println(text);

  server.send(200, "text/plain", "OK");

  // 🔊 Sentence-based speaking
  int start = 0;

  while (true) {
    int dotIndex = text.indexOf('.', start);

    String sentence;

    if (dotIndex == -1) {
      // last sentence
      sentence = text.substring(start);
    } else {
      sentence = text.substring(start, dotIndex + 1);
    }

    sentence.trim();

    if (sentence.length() > 0) {
      Serial.println("Speaking: " + sentence);

      audio.connecttospeech(sentence.c_str(), "en");

      // wait until speaking finishes
      while (audio.isRunning()) {
        audio.loop();
      }

      delay(400); // 🔥 natural pause
    }

    if (dotIndex == -1) break;

    start = dotIndex + 1;
  }

  Serial.println("Speaking completed");
}

void setup() {
  Serial.begin(115200);

  // WiFi connect
  WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnected!");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());   // 👉 USE THIS IP in MASTER

  // 🎧 Audio setup
  audio.setBufsize(1024 * 8, 1024 * 16);   // 🔥 ADD THIS
  audio.setPinout(I2S_BCLK, I2S_LRC, I2S_DOUT);
  audio.setVolume(80);

  // 🌐 Web server route
  server.on("/receive", HTTP_POST, handleReceive);
  server.begin();

  Serial.println("Server started. Waiting for data...");
}

void loop() {
  server.handleClient();  // listen for incoming requests
  audio.loop();           // keep audio running
}