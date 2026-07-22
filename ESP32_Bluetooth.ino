#include "BluetoothSerial.h"

BluetoothSerial SerialBT;
String received = "";

void setup() {
  Serial.begin(115200);
  SerialBT.begin("ESP32_BT");
}

void loop() {

  while (SerialBT.available()) {
    char c = SerialBT.read();

    // If Enter is pressed
    if (c == '\n') {
      Serial.print("Full message: ");
      Serial.println(received);

      // Send whole message back
      SerialBT.println("Received: " + received);

      received = ""; // clear buffer
    }
    else if (c != '\r') {
      received += c; // add character
    }
  }
}