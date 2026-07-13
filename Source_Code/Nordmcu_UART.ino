#include <SoftwareSerial.h>

// RX, TX
SoftwareSerial mySerial(D6, D5);

void setup() {
  Serial.begin(115200);     // PC monitor
  mySerial.begin(9600);     // UNO communication

  Serial.println("Message Received");
}

void loop() {

  if (mySerial.available()) {

    String msg = mySerial.readStringUntil('\n');

    Serial.print("Received: ");
    Serial.println(msg);
  }
}