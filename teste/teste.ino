#include <Stepper.h>

const int PASSOS_VOLTA = 2048;
const int M1_P1 = 8, M1_P2 = 10, M1_P3 = 9, M1_P4 = 11;
const int M2_P1 = 2, M2_P2 = 4,  M2_P3 = 3, M2_P4 = 5;

Stepper motor1(PASSOS_VOLTA, M1_P1, M1_P2, M1_P3, M1_P4);
Stepper motor2(PASSOS_VOLTA, M2_P1, M2_P2, M2_P3, M2_P4);


bool ligado = false;

void setup() {
  Serial.begin(9600);
  motor1.setSpeed(12);
  motor2.setSpeed(12);
  pinMode(53, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(53) == LOW) {
    if (ligado) {ligado = false;}
    else {ligado = true;}
  }

  if (ligado) {motor1.step(-1); motor2.step(-1);}
}
