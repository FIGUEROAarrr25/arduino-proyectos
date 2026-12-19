const int pinSensor = A0;
int dt = 100;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:

int analogVal = analogRead(pinSensor);
float vOut = (5.0 * analogVal) / 1023.0;

Serial.print("El voltaje actual es: ");
Serial.print(vOut);
Serial.println(" Voltios");

delay(dt);
}
