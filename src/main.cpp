#include <Arduino.h>

// Pin definitions and initialize variables
const int analogPin = A0;
int ADC_VALUE = 0;
int VOLTAGE = 0;

void setup() {
  Serial.begin(115200);
}

// Main code to convert ADC value to voltage
void loop() {
  int ADC_VALUE = analogRead(analogPin);
  float VOLTAGE = (ADC_VALUE / 4095.0) * 3.3;
  Serial.print("Voltage: ");
  Serial.print(VOLTAGE, 3);
  Serial.println(" V");
  delay(2000);
}