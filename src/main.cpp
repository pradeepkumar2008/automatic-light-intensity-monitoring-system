#include <Arduino.h>
#define ldrPin A0
void setup() {
    Serial.begin(9600);
    pinMode(ldrPin, INPUT);
    Serial.println("LDR Test");
    // write your initialization code here
}

void loop() {
    int ldr = analogRead(ldrPin);
    int lightPresent = map(ldr, 0, 1023, 0, 100);
    Serial.print("LDR raw: ");
    Serial.print(ldr);
    Serial.print(" | Light: ");
    Serial.print(" light present: ");
    Serial.println("%");
    delay(500);
    // write your code here
}