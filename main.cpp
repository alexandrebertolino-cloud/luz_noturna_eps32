#include <Arduino.h>

const int PINO_LDR = 34;
const int PINO_LED = 26;
const int LIMITE_APAGAR = 1100;
const int LIMITE_ACENDER = 850;

void setup() {
  Serial.begin(115200);
  pinMode(PINO_LED, OUTPUT);
}

void loop() {
  int leitura = analogRead(PINO_LDR);
  Serial.println(leitura);
  if (leitura < LIMITE_ACENDER){
    digitalWrite(PINO_LED, HIGH);
  } else if (leitura > LIMITE_APAGAR) {
    digitalWrite(PINO_LED, LOW);
    }
    delay(200);
}