#include "LED.h"

Led::Led(uint8_t Pin)
{
    Pino = Pin;
    Estado = LOW;
    pinMode(Pino, OUTPUT);

}

void Led::Ascender(uint32_t TempoLigado)
{
    Estado = HIGH;
    ApagarNoTempo = true;
    ApagarNoMomento = millis() + TempoLigado;
}

void Led::Apagar()
{
    Estado = LOW;

}

void Led::Alternar()
{
    Estado = !Estado;

}

void Led::SetEstado(bool Estado)
{
    this-> Estado = Estado;

}

uint8_t Led::GetPino()
{
    return Pino;
}

void Led::Update()
{
    if(ApagarNoTempo)
    {
        if (millis() >= ApagarNoMomento)
        {
            Estado = LOW;
            ApagarNoTempo = false;
        }
        
    }
    digitalWrite(Pino, Estado);
}