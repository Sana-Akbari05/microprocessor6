
#define T_C 493
#define BUZZER_PIN 11
#define BTN_PIN 10
void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(BTN_PIN, INPUT_PULLUP);
}

void loop() {
  while (digitalRead(BTN_PIN) == 0) {
    tone(BUZZER_PIN, T_C);
  }
  noTone(BUZZER_PIN);
}
