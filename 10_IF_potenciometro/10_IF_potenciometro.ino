const int pinSensor = A0;
int dt = 300;
int ledPin = 10;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

int analogVal = analogRead(pinSensor);
float vOut = (5.0 * analogVal) / 1023.0;

// Un solo IF: el LED se enciende cuando el voltaje llega a la mitad (2.5 V) o más
if (vOut >= 2.5) {
digitalWrite(ledPin, HIGH);
}
else {
  digitalWrite(ledPin, LOW);
}

Serial.print("El voltaje actual es: ");
Serial.print(vOut);
Serial.println(" Voltios");

delay(dt);
}
