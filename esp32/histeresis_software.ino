const int pinSensor = 34;  // Entrada ADC
const int pinLED = 27;     // Salida para el LED

const float VTH_sup = 0.85;
const float VTH_inf = 0.53;

bool estadoLED = false;

void setup() {
    pinMode(pinSensor, INPUT);
    pinMode(pinLED, OUTPUT);

    // Permite medir un rango amplio de tensión en el ADC
    analogSetPinAttenuation(pinSensor, ADC_11db);

    digitalWrite(pinLED, LOW);
}

void loop() {
    float senal = analogReadMilliVolts(pinSensor) / 1000.0;

    if (!estadoLED && senal >= VTH_sup) {
        estadoLED = true;
    }
    else if (estadoLED && senal <= VTH_inf) {
        estadoLED = false;
    }

    digitalWrite(pinLED, estadoLED ? HIGH : LOW);

    delay(10);
}
