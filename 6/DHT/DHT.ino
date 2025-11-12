#include <DHT.h>
#define DHTPIN 6
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);
void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  if (isnan(h) || isnan(t)){
    Serial.println("Faild to read from sensor!");
    return;
  }
  Serial.print("Humidity:");
  Serial.print(h);
  Serial.print("% Temperture:");
  Serial.print(t);
  Serial.println("°C");
  delay(2000);
}
