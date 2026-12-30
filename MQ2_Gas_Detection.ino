
/*
  Project: MQ-2 Gas Detection System
  Board: Arduino UNO
  Sensor: MQ-2 Gas Sensor
  Output: Active Buzzer

  Author: Samuel Ogbonna
*/

const int gasSensorPin = A0;
const int buzzerPin = 8;

// Initial threshold; adjust after observing sensor readings.
const int gasThreshold = 400;

int gasValue = 0;

void setup() {

  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);

  digitalWrite(buzzerPin, LOW);

  Serial.println("MQ-2 Gas Detection System");
  Serial.println("Initializing sensor...");
}

void loop() {

  // Read analogue value from MQ-2 sensor
  gasValue = analogRead(gasSensorPin);

  // Display sensor reading
  Serial.print("Gas Sensor Value: ");
  Serial.println(gasValue);

  // Check whether the reading exceeds the threshold
  if (gasValue > gasThreshold) {

    digitalWrite(buzzerPin, HIGH);

    Serial.println("WARNING: Gas level above threshold!");

  } else {

    digitalWrite(buzzerPin, LOW);

    Serial.println("Status: Normal");

  }

  delay(1000);
}
