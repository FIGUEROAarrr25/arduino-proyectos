int bright;
int dt = 50;

void setup() {
  // put your setup code here, to run once:
pinMode(3, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
// Enciende gradualmente un LED en el pin 3
for (int bright = 0; bright <= 255; bright++) {
  analogWrite(3, bright);
  delay(dt);
}
// Aquí la variable 'brillo' deja de existir

}
