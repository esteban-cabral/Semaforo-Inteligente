// Tiempos de cada estado del semáforo (en ms)
const int demora_corta = 2000;
const int demora_larga = 5000;
const int demora_lectura = 50;

// Pines de los LEDs y el pulsador
const int led_verde = 2;
const int led_amarillo = 3;
const int led_rojo = 4;
const int pulsador = 5;

// Indica si se registró una solicitud desde el pulsador
bool solicitud = 0;

// Estado actual del semáforo:
// 0 = verde, 1 = amarillo, 2 = rojo
int estado = 0;

void setup() {
  pinMode(led_verde, OUTPUT);
  pinMode(led_amarillo, OUTPUT);
  pinMode(led_rojo, OUTPUT);
  pinMode(pulsador, INPUT);
}

void loop() {
  // Máquina de estados del semáforo
  if (estado == 0) {
    prender_led(led_verde, demora_larga);
    estado = 1;
  } else if (estado == 1) {
    prender_led(led_amarillo, demora_corta);
    estado = 2;
  } else if (estado == 2) {
    prender_led(led_rojo, demora_larga);
    estado = 0;
  }
}

void prender_led(int pin_led, int demora) {
  // Enciende el LED correspondiente al estado actual
  digitalWrite(pin_led, HIGH);

  // Mantiene el LED encendido y lee el pulsador periódicamente
  for (int i = 0; i < demora; i += demora_lectura) {
    bool pulsador_estado = lectura_pulsador(pulsador);

    if (pulsador_estado == 1) {
      solicitud = 1;
    }
    delay(demora_lectura);
  }

  // Si hubo una solicitud durante el estado rojo,
  // se extiende el tiempo de permanencia en rojo
  if (solicitud == 1 && estado == 2) {
    delay(demora);
    solicitud = 0;
  }

  digitalWrite(pin_led, LOW);
}

int lectura_pulsador(int pin_pulsador) {
  // Devuelve el estado del pulsador
  return digitalRead(pin_pulsador);
}