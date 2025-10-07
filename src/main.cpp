#include <Arduino.h>


void setup() {
  Serial.begin(9600);
}

void loop() {
  int test = map(millis() % 1000, 1000,0 ,0,1);
  
}