const int lm35Pin = A1;
void setup() {
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(lm35Pin);
  float voltage = sensorValue *(5.0/1023.0);
  float tempertureC = voltage * 100;
  Serial.print("Temperatrue:");
  Serial.print(tempertureC); 
  Serial.println("°c");
  delay(500);
}
