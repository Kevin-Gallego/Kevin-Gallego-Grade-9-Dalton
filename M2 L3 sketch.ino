#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

const int LED = 8;
const int BUZZER = 9;

void setup() {
  Serial.begin(9600);
  dht.begin();

  pinMode(LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  float temperature = dht.readTemperature();

  if (isnan(temperature)) {
    Serial.println("Sensor error");
    return;
  }

  Serial.print("Temperature: ");
  Serial.println(temperature);

  if (temperature >= 30) {
    digitalWrite(LED, HIGH);
    tone(BUZZER, 1000);
  } else {
    digitalWrite(LED, LOW);
    noTone(BUZZER);
  }

  delay(2000);
}
