const int pinSensor = A0;
int dt = 300;
int ledPin = 10;
int ledPin2 = 6;
int ledPin3 = 3;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(ledPin, OUTPUT);
pinMode(ledPin2, OUTPUT);
pinMode(ledPin3, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

int analogVal = analogRead(pinSensor);
float vOut = (5.0 * analogVal) / 1023.0;

if (vOut>=4.1 && vOut<=5.0) {
digitalWrite(ledPin, HIGH);
}
else {
  digitalWrite(ledPin, LOW);
}

if (vOut>=3.1 && vOut<4.0){
  digitalWrite(ledPin2, HIGH);
}
else {
  digitalWrite(ledPin2, LOW);
}

if (vOut>=0.0 && vOut<3.0) {
  digitalWrite(ledPin3, HIGH);
}
else {
  digitalWrite(ledPin3, LOW);
}

Serial.print("El voltaje actual es: ");
Serial.print(vOut);
Serial.println(" Voltios");

delay(dt);
}
