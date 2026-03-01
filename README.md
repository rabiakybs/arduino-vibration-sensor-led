# Arduino Vibration Sensor LED Project

This project demonstrates how to use a **SW-18020P vibration sensor** with an Arduino to detect vibration and control an LED.

When vibration is detected, the LED turns **ON**. When there is no vibration, the LED stays **OFF**.

## Components

* Arduino Uno
* SW-18020P Vibration Sensor
* LED
* 220Ω resistor
* Breadboard
* Jumper wires

## Circuit Connection

**Vibration Sensor**

* One pin → GND
* Other pin → Arduino **D2**

**LED**

* Long leg (anode) → Arduino **D13**
* Short leg (cathode) → **220Ω resistor → GND**

## How It Works

The vibration sensor acts like a switch.

* Normally the Arduino pin reads **HIGH** because of `INPUT_PULLUP`.
* When vibration occurs, the sensor connects the pin to **GND**, making it **LOW**.
* When the pin becomes **LOW**, the LED turns on.

## Arduino Code

```cpp
int sensorPin = 2;
int led = 13;

void setup() {
  pinMode(sensorPin, INPUT_PULLUP);
  pinMode(led, OUTPUT);
}

void loop() {
  if (digitalRead(sensorPin) == LOW) {
    digitalWrite(led, HIGH);
  } else {
    digitalWrite(led, LOW);
  }
}
```

## Applications

* Shock detection systems
* Anti-tamper devices
* Simple vibration alarms
* Learning basic Arduino sensor usage

## Author

Rabia Kayabaş
