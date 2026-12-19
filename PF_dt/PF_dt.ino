int dt = 400;
int ledPinR = 10;
int ledPinG = 5;
int ledPinB = 3;
int blinkTimes;
int i;
String msg1 = "Ingresa un color: ";
String msg2 = "Tu color es el: ";
String msg3 = "No seleccionaste ningun color.";
String msg4 = "¿Cuántas veces quieres que parpadee?";
String color;
String red = "red";
String green = "green";
String blue = "blue";
String ninguno = "ninguno";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledPinR, OUTPUT);
  pinMode(ledPinG, OUTPUT);
  pinMode(ledPinB, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(msg1);
  while (Serial.available() == 0) {
  }
  color = Serial.readString();
  color.trim();
  digitalWrite(ledPinR, LOW);
  digitalWrite(ledPinG, LOW);
  digitalWrite(ledPinB, LOW);
  Serial.print(msg2);
  Serial.println(color);

  if (color == "red") {
    digitalWrite(ledPinR, HIGH);
    Serial.println(msg4);
    while (Serial.available() == 0) {
    }
    blinkTimes = Serial.parseInt();
    for (i = 1; i <= blinkTimes; i++) {
      digitalWrite(ledPinR, HIGH);
      delay(dt);
      digitalWrite(ledPinR, LOW);
      delay(dt);
    }
    digitalWrite(ledPinR, HIGH);
  } else {
    digitalWrite(ledPinR, LOW);
  }
  if (color == "green") {
    digitalWrite(ledPinG, HIGH);
    Serial.println(msg4);
    while (Serial.available() == 0) {
    }
    blinkTimes = Serial.parseInt();
    for (i = 1; i <= blinkTimes; i++) {
      digitalWrite(ledPinG, HIGH);
      delay(dt);
      digitalWrite(ledPinG, LOW);
      delay(dt);
    }
    digitalWrite(ledPinG, HIGH);
  } else {
    digitalWrite(ledPinG, LOW);
  }
  if (color == "blue") {
    digitalWrite(ledPinB, HIGH);
    Serial.println(msg4);
    while (Serial.available() == 0) {
    }
    blinkTimes = Serial.parseInt();
    for (i = 1; i <= blinkTimes; i++) {
      digitalWrite(ledPinB, HIGH);
      delay(dt);
      digitalWrite(ledPinB, LOW);
      delay(dt);
    }
    digitalWrite(ledPinB, HIGH);
  } else {
    digitalWrite(ledPinB, LOW);
  }

  if (color == "ninguno") {
    Serial.println(msg3);
    digitalWrite(ledPinR, LOW);
    digitalWrite(ledPinG, LOW);
    digitalWrite(ledPinB, LOW);
  }

  delay(500);
}
