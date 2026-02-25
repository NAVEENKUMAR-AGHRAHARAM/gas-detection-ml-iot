#include <LiquidCrystal.h>
#include "RandomForest.h"
LiquidCrystal lcd(7, 6, 5, 4, 3, 2);

#define MQPin A0
#define buzzer 1     
#define led 11        // LED pin connected to D11

void setup() {
  lcd.begin(16, 2);
  pinMode(MQPin, INPUT_PULLUP);
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

  lcd.setCursor(5, 0);
  lcd.print("GAS");
  lcd.setCursor(3, 1);
  lcd.print("DETECTOR");
  delay(1000);
  lcd.clear();
}

void loop() {
  int gas_value = digitalRead(MQPin);  // read MQ sensor digital output

  if (gas_value == HIGH) {
    digitalWrite(buzzer, HIGH);  // buzzer ON
    digitalWrite(led, HIGH);     // LED ON with buzzer

    lcd.setCursor(6, 0);
    lcd.print("GAS");
    lcd.setCursor(3, 1);
    lcd.print("DETECTED");
    delay(200);
    lcd.clear();
    delay(200);
  } 
  else {
    digitalWrite(buzzer, LOW);   // buzzer OFF
    digitalWrite(led, LOW);      // LED OFF
    lcd.clear();
  }
}
