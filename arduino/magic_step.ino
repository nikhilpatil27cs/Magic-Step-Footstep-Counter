#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int piezoPin = A0;
const int ledPin = 13;
const int stepThreshold = 500;
const unsigned long debounceTime = 350;

unsigned long stepCount = 0;
unsigned long lastStepTime = 0;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("MAGIC STEP");
  lcd.setCursor(0, 1);
  lcd.print("Steps: 0");
}

void loop() {
  int pressureValue = analogRead(piezoPin);

  if (pressureValue >= stepThreshold && (millis() - lastStepTime) > debounceTime) {
    stepCount++;
    lastStepTime = millis();
    digitalWrite(ledPin, HIGH);

    lcd.setCursor(0, 0);
    lcd.print("MAGIC STEP      ");
    lcd.setCursor(0, 1);
    lcd.print("Steps: ");
    lcd.print(stepCount);
    lcd.print("          ");

    Serial.print("Step detected: ");
    Serial.println(stepCount);
    delay(80);
    digitalWrite(ledPin, LOW);
  }
}
