# 🌡️ DHT-Sensor-Cpp 💧

A simple C++ class for reading temperature and humidity from a DHT11 sensor with Arduino.

Because opening the window and guessing “yeah, feels like 22 °C” is not science. 🧐

## ✨ Features

- 🌡️ Reads the temperature (in °C)
- 💧 Reads the humidity (in %)
- 🪶 No external DHT library, just `Arduino.h` and some good old bit shifting
- 🗣️ Prints results to the Serial Monitor, so your board can finally complain about the heat

## 🧰 What you need

- 🤖 An Arduino-compatible board (the example uses pin 27, so an ESP32 is happy to volunteer)
- 🌡️ A DHT11 sensor
- 🔌 A few jumper wires (one will mysteriously disappear, that's normal)
- 🧲 A 10 kΩ pull-up resistor, if your sensor module doesn't already have one

## 🔌 Wiring

| DHT11 | Board |
|-------|-------|
| VCC   | 3.3 V ⚡ |
| DATA  | Pin 27 📡 |
| GND   | GND 🌍 |

The pull-up resistor goes between DATA and VCC. No magic smoke, please. 💨

## 🚀 Getting started

1. 📥 Clone or download this repo.
2. 📂 Put `main.ino`, `cpDHT.h` and `cpDHT.cpp` in a folder named `main`.
3. 🛠️ Open `main.ino` in the Arduino IDE.
4. ⬆️ Select your board and upload.
5. 👀 Open the Serial Monitor at **9600 baud** and enjoy the weather report.

## 🧑‍💻 Usage

```cpp
#include "cpDHT.h"

cpDHT dht(27);  // Data pin

void setup() {
  Serial.begin(9600);
}

void loop() {
  dht.demandeMesure();  // “Hey sensor, how's it going?”
  Serial.println(dht.donneeTemperature());
  Serial.println(dht.donneeHumidite());
  delay(5000);          // Let the little guy breathe 😮‍💨
}
```

## 📚 Methods

| Method | What it does |
|--------|--------------|
| `cpDHT(int pin)` | 🐣 Creates the sensor object on the given pin |
| `demandeMesure()` | 🙋 Asks the sensor for a new measurement |
| `lectureBits()` | 🔍 Reads one byte, bit by bit (used internally) |
| `donneeTemperature()` | 🌡️ Returns the last temperature read |
| `donneeHumidite()` | 💧 Returns the last humidity read |

Call `demandeMesure()` first, otherwise you're asking for the weather before looking outside. 🙈

## ⚠️ Known limitations

- 🔁 No timeout: if the sensor is unplugged or silent, the program can wait forever. Very loyal, not very smart.
- 🧮 No checksum verification: the fifth byte is received, then politely ignored.
- 🥶 Negative temperatures are not handled.
- 🎯 Written for the DHT11 data format. A DHT22 would give wrong values.

## 👨‍🎓 Author

**COLLIAU G.**, BTS CIEL 2

Made with ☕, 🧠 and a healthy fear of infinite loops.
