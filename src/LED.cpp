#include "LED.h"

Led::Led(uint8_t Pin)
{
    Pino = Pin;
    Estado = LOW;
    pinMode(Pino, OUTPUT);
    digitalWrite(Pino, Estado);
}

void Led::Acender()
{
    Estado = HIGH;
    digitalWrite(Pino, Estado);
}

void Led::Apagar()
{
    Estado = LOW;
    digitalWrite(Pino, Estado);
}

void Led::Alternar()
{
    Estado = !Estado;
    digitalWrite(Pino, Estado);
}

void Led::Piscar()
{
    
}