
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11
#define GSR_PIN A1

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();
  int gsrValue = analogRead(GSR_PIN);

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("ERROR,DHT");
  } else {
    Serial.print("DATA,");
    Serial.print(temperature);
    Serial.print(",");
    Serial.print(humidity);
    Serial.print(",");
    Serial.println(gsrValue);
  }

  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    command.trim();

    if (command == "LED_ON") {
      digitalWrite(LED_BUILTIN, HIGH);
    }
    else if (command == "LED_OFF") {
      digitalWrite(LED_BUILTIN, LOW);
    }
  }

  delay(2000);
}
