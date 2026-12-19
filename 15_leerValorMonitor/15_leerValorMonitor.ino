// int dt = 400;
// int ledPin = 8;
// int blinkTimes;
// String msg1 = "Por favor ingresa el número de parpadeos: ";
// int i;

// void setup() {
//   // put your setup code here, to run once:
//   Serial.begin(9600);
//   pinMode(ledPin, OUTPUT);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   Serial.println();
//   Serial.println(msg1);
//   while (Serial.available() == 0) {
//   }
//   blinkTimes = Serial.parseInt();
//   for (i = 1; i <= blinkTimes; i++){
//     digitalWrite(ledPin, HIGH);
//     delay(dt);
//     digitalWrite(ledPin, LOW);
//     delay(dt);
//   }

// }



float radius;
float pi = 3.1415;
float area;
String msg1 = "Escribe el radio de tu circunferencia: ";
String msg2 = "El área de tu circunferncia es de: ";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println();
  Serial.println(msg1);
  while (Serial.available() == 0) {
  }
  radius = Serial.parseFloat();
  area = pi * radius * radius;
  Serial.print(msg2);
  Serial.println(area);

  delay(1000);
}
