// ============================================================
// Máquina de estados - Plantilla Arduino
// ============================================================

enum Estado {
    LED_OFF,
    LED_ON,
};

Estado estadoActual = LED_OFF;
Estado estadoSiguiente = LED_OFF;

int contador;

const int LED_PIN = 48;
const int BUTTON_PIN = 21;
// ------------------------------------------------------------
// SETUP
// ------------------------------------------------------------

void setup()
{
    Serial.begin(115200);

    pinMode(LED_PIN,OUTPUT);
    pinMode(BUTTON_PIN,INPUT);
    digitalWrite(LED_PIN,0);

    contador = 0;

    // Inicialización de hardware
}


// ------------------------------------------------------------
// LOOP
// ------------------------------------------------------------

void loop()
{
    estadoActual = estadoSiguiente;
    switch (estadoActual)
    {
        case LED_OFF:
            led_off();
            break;
        case LED_ON:
            led_on();
            break;
    }

    contador = contador + 1;
}


// ------------------------------------------------------------
// ESTADOS
// ------------------------------------------------------------
void led_off()
{
    Serial.println("Estado LED OFF");
    digitalWrite(LED_PIN,0);

    if (digitalRead(BUTTON_PIN) == 0){        //Transicion
      estadoSiguiente = LED_ON;
      contador = 0;
    }else{
      estadoSiguiente = LED_OFF;
    }
}

void led_on()
{
    Serial.println("Estado LED ON");
    digitalWrite(LED_PIN,1);

    if (digitalRead(BUTTON_PIN) == 0){        //Transicion
      estadoSiguiente = LED_OFF;
      contador = 0;
    }else{
      estadoSiguiente = LED_ON;
    }
}