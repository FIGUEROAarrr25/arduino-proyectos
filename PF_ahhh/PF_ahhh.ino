int dt = 40;
int ledPinR = 10;
int ledPinG = 5;
int ledPinB = 3;
int blinkTimes;
int i;
String msg01 = "Hola :) Bienvenido!!!";
String msg02 = " ¿Cuál es tu nombre?";
String msg03 = " es un bonito nombre :)";
String msg1 = "Ingresa un color: ";
String msg2 = "Tu color es el: ";
String msg3 = "No seleccionaste ningun color.";
String msg4 = "¿Cuántas veces quieres que parpadee?";
String error = "El color ingresado no está disponible:( ";
String color;
String red = "red";
String green = "green";
String blue = "blue";
String rojo = "rojo";
String verde = "verde";
String azul = "azul";
String ninguno = "ninguno";
String myName;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledPinR, OUTPUT);
  pinMode(ledPinG, OUTPUT);
  pinMode(ledPinB, OUTPUT);
  Serial.print(msg01);
  Serial.println(msg02);
  while (Serial.available() == 0) {
  }
  myName = Serial.readString();
  Serial.print(myName);
  Serial.println(msg03);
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

  if (color == "red" || color == "rojo") {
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
  } else if (color == "green" || color == "verde") {
    digitalWrite(ledPinR, LOW);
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
  } else if (color == "blue" || color == "azul") {
    digitalWrite(ledPinG, LOW);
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
    Serial.println(error);
  }

  if (color == "ninguno") {
    Serial.println(msg3);
    digitalWrite(ledPinR, LOW);
    digitalWrite(ledPinG, LOW);
    digitalWrite(ledPinB, LOW);
  }

  delay(500);
}
