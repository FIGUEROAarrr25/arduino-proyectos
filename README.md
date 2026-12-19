# Proyectos de Arduino

Sketches de un mini curso de Arduino UNO R3 y electrónica desde cero: desde hacer parpadear un LED hasta leer datos por el monitor serial y controlar LEDs de colores.

Cada carpeta contiene un sketch (`.ino`). Para probarlo, ábrelo con el [Arduino IDE](https://www.arduino.cc/en/software) y cárgalo a una placa Arduino UNO. Los pines usados están definidos al inicio de cada archivo.

## Índice

| Carpeta | Qué hace |
|---|---|
| [01_parpadeo](01_parpadeo) | Parpadeo básico del LED del pin 13: 0.5 s encendido, 2 s apagado. |
| [02_ledparpadeo](02_ledparpadeo) | LED en el pin 7 que parpadea el patrón de SOS en Morse (tres cortos, tres largos, tres cortos). |
| [03_mensajeSOS](03_mensajeSOS) | Misma señal de SOS, con el mismo código que el proyecto 02. |
| [04_binarioled](04_binarioled) | Cuatro LEDs (pines 3 a 6) que cuentan de 0 a 15 en binario. |
| [06_analogWrite](06_analogWrite) | Un LED en el pin 9 que sube y baja de brillo por pasos con `analogWrite` (PWM). |
| [07_voltimetro](07_voltimetro) | Lee el pin analógico A0 y manda al monitor serial el voltaje (0 a 5 V). |
| [08_monitorserial](08_monitorserial) | Imprime por el monitor serial el área de un círculo, aumentando el radio en cada vuelta. |
| [09_potenciometro](09_potenciometro) | Lee un potenciómetro en A0 y muestra el voltaje en voltios por el monitor serial. |
| [09_potenciometro_corregido](09_potenciometro_corregido) | Igual que el anterior, y además enciende un LED (pin 10) cuando el voltaje pasa de 4 V. |
| [10_IF_potenciometro](10_IF_potenciometro) | Tres LEDs (pines 10, 6 y 3) que se encienden según el rango de voltaje del potenciómetro, con condicionales `if`. |
| [11_potenciometroLEDS](11_potenciometroLEDS) | Mismo código que el proyecto 10. |
| [12_controlarLed](12_controlarLed) | Controla el brillo de un LED (pin 10) con el potenciómetro usando `map()` y `analogWrite`. |
| [13_cicloFor](13_cicloFor) | Ciclos `for`: un LED en el pin 12 parpadea 3 veces y otro en el pin 13 parpadea 5 veces. |
| [14_cicloWhilepotenciometro](14_cicloWhilepotenciometro) | Ciclo `while`: mientras el potenciómetro pase de 1000, el LED del pin 2 se queda encendido. |
| [15_leerValorMonitor](15_leerValorMonitor) | Pide un radio por el monitor serial y calcula el área de la circunferencia. Incluye comentada una versión que pide el número de parpadeos. |
| [16_leerNombreMonitorSerial](16_leerNombreMonitorSerial) | Pide tu nombre por el monitor serial y te da la bienvenida. |
| [17_colorMonitor](17_colorMonitor) | Escribes `red`, `green`, `blue` o `ninguno` y se enciende el LED RGB (pines 10, 5 y 3); luego pide cuántas veces debe parpadear. |
| [PF_ahhh](PF_ahhh) | Versión extendida del control de color. Pide tu nombre, acepta colores en español o inglés y avisa si el color no existe. |
| [PF_dt](PF_dt) | Control de color con LED RGB, con el mismo código que el proyecto 17. |
| [extra_cicloFor](extra_cicloFor) | Efecto de "vaivén" en LEDs de los pines 2 a 6, de ida y vuelta, con `for`. |
| [extra_cicloForPotenciaLed](extra_cicloForPotenciaLed) | Sube gradualmente el brillo de un LED en el pin 3 con un `for` de 0 a 255. |
| [extra_funcionParametro](extra_funcionParametro) | Función con parámetro: `blinkThreeTimes(n)` parpadea `n` veces. |
| [extra_ifBoton](extra_ifBoton) | Un botón en el pin 2 (con `INPUT_PULLUP`) enciende el LED del pin 12 mientras se mantiene presionado. |
| [extra_parametros](extra_parametros) | Función sin parámetros que parpadea 3 veces y se llama dos veces. |

## Conceptos que cubren

- Salidas digitales y `delay`
- PWM con `analogWrite`
- Lectura analógica y conversión a voltaje
- Monitor serial: imprimir y leer datos
- Condicionales `if / else`
- Ciclos `for` y `while`
- Funciones con y sin parámetros
- Botones con `INPUT_PULLUP`
