int dt = 500;

void setup() {
  pinMode(12, OUTPUT);
}

void loop() {
  // En lugar de escribir todo el código aquí, solo llamamos a la función
  blinkThreeTimes();

  delay(800);  // Esperamos un poco

  blinkThreeTimes();  // ¡Podemos reusarla las veces que queramos!

  delay(800);
}

// --- ZONA DE TUS FUNCIONES ---
// (Normalmente se escriben después del loop)

void blinkThreeTimes() {
  for (int i = 0; i < 3; i++) {
    digitalWrite(12, HIGH);
    delay(dt);
    digitalWrite(12, LOW);
    delay(dt);
  }
}