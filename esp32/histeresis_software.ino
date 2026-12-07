const float VTH_sup = 0.85;   // umbral de encendido (V)
const float VTH_inf = 0.53;   // umbral de apagado (V)
const int PIN_LED = 2;        // ajustar al pin usado
const int PIN_SENAL = 34;     // entrada analógica (ajustar)

bool estadoLED = false;

void actualizarLED(float senal) {
  if (!estadoLED && senal >= VTH_sup) {
    estadoLED = true;
  } else if (estadoLED && senal <= VTH_inf) {
    estadoLED = false;
  }
  digitalWrite(PIN_LED, estadoLED);
}

void setup() {
  pinMode(PIN_LED, OUTPUT);
}

void loop() {
  float senal = analogReadMilliVolts(PIN_SENAL) / 1000.0;
  actualizarLED(senal);
  delay(10);
}