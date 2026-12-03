#include <Arduino.h>

#define LED_GREEN 8
#define LED_RED 9
#define LED_BLUE 10

void setup()
{
  Serial.begin(115200);
  pinMode(LED_GREEN, OUTPUT);
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_BLUE, OUTPUT);
}

const uint8_t PINS[] = {LED_GREEN, LED_RED, LED_BLUE};

void turnOffAll()
{
  for (uint8_t pin : PINS)
  {
    digitalWrite(pin, HIGH);
  }
}

void turnOnOne(uint8_t pin)
{
  turnOffAll();

  digitalWrite(pin, LOW);
  Serial.println("LED " + String(pin) + " ON");
}

void loop()
{
  // turnOffAll();
  // delay(5000);

  turnOnOne(LED_GREEN);
  delay(1000);
  turnOnOne(LED_RED);
  delay(1000);
  turnOnOne(LED_BLUE);
  delay(1000);
}