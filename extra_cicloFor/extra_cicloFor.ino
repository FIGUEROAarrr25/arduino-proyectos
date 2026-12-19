int i;
int dt = 100;
int ledStart = 2;
int ledFinal = 6;

void setup() {
  // put your setup code here, to run once:
  for (i = ledStart; i <= ledFinal; i++) {
    pinMode(i, OUTPUT);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  for (i = ledStart; i <= ledFinal; i++) {
    digitalWrite(i, HIGH);
    delay(dt);
    digitalWrite(i, LOW);
  }

  for (i = ledFinal; i >= ledStart; i--) {
    digitalWrite(i, HIGH);
    delay(dt);
    digitalWrite(i, LOW);
  }
}
