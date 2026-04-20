#include <Arduino.h>

int SER = 25;
int RCLK = 32;
int SRCLK = 33;
int mr = 26;
int OE = 27;
int BUZZER = 14;

byte estado = 0;

unsigned long lastLed = 0;
unsigned long lastBuzz = 0;

const unsigned long ledInterval = 180;   // velocidade LEDs
const unsigned long buzzInterval = 1250; // 1.25 segundos

int i = 0;
bool buzzerState = false;

void updateShiftRegister() {
  digitalWrite(RCLK, LOW);
  shiftOut(SER, SRCLK, MSBFIRST, estado);
  digitalWrite(RCLK, HIGH);
}

void setup() {
  Serial.begin(115200);

  pinMode(mr, OUTPUT);
  pinMode(OE, OUTPUT);
  pinMode(SER, OUTPUT);
  pinMode(RCLK, OUTPUT);
  pinMode(SRCLK, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(OE, LOW); // habilita saídas

  digitalWrite(mr, LOW);  
  delay(10);
  digitalWrite(mr, HIGH);
}

void loop() {
  unsigned long now = millis();

  // LEDs assíncronos
  if (now - lastLed >= ledInterval) {
    lastLed = now;

    estado |= (1 << i);
    updateShiftRegister();

    i++;
    if (i >= 8) {
      i = 0;
      estado = 0;
      updateShiftRegister();
    }
  }

  // buzzer assíncrono (click a cada 1.25s)
  if (now - lastBuzz >= buzzInterval) {
    lastBuzz = now;

    digitalWrite(BUZZER, HIGH);
    delay(20); // click curto
    digitalWrite(BUZZER, LOW);
  }
}