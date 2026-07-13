void setup() {
  Serial.begin(9600);   // UNO UART
}

void loop() {
  Serial.println("Hello Boss");
  delay(1000);
}