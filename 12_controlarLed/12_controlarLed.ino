int ledPin = 10;
int potPin = A0;
int potVal;
int dt = 300;
int light;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  pinMode(potPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  light = map(potVal, 0,1023,0,255);
  Serial.println(potVal);
  Serial.println(light);
  analogWrite(ledPin, light);
  delay(dt);
}
