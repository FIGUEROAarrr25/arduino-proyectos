int dt = 500;

void setup() {
  pinMode(12, OUTPUT);
}

void loop() {
  // En lugar de escribir todo el código aquí, solo llamamos a la función
  blinkThreeTimes(5);

  delay(800);  // Esperamos un poco

  blinkThreeTimes(2);  // ¡Podemos reusarla las veces que queramos!

  delay(800);
}

// --- ZONA DE TUS FUNCIONES ---
// (Normalmente se escriben después del loop)

void blinkThreeTimes(int numberOfTimes) {
  for (int i = 0; i < numberOfTimes; i++) {
    digitalWrite(12, HIGH);
    delay(dt);
    digitalWrite(12, LOW);
    delay(dt);
  }
}