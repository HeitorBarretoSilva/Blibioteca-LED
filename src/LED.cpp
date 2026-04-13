#include "LED.h"

Led::Led(uint8_t Pin) :
    Pino(Pin),
    Estado(LOW),
    ApagarNoMomento(false),
    ApagarNoTempo(false),
    EstadoPiscar(false),
    TempoEspera(0),
    TempoAnteriorPiscar(0),
    Repeticoes(0)
{
    Pino = Pin;
    Estado = LOW;
    pinMode(Pino, OUTPUT);
}

void Led::Ascender()
{
    Estado = HIGH;
    ApagarNoTempo = false;
    EstadoPiscar = false;
}

void Led::Ascender(uint32_t tempoLigado)
{
    Estado = HIGH;
    ApagarNoMomento = millis() +tempoLigado;
    ApagarNoTempo = true;
    EstadoPiscar = false;
}

void Led::Apagar()
{
    Estado = LOW;
    ApagarNoTempo = false;
    EstadoPiscar = false;
}

void Led::Alternar()
{
    Estado = !Estado;
    ApagarNoTempo = false;
    EstadoPiscar = false;
}


void Led::SetEstado(bool Estado)
{
    this->Estado = Estado;
    ApagarNoTempo = false;
    EstadoPiscar = false;
}

uint8_t Led::GetPino()
{
    return Pino;
}

void Led::Update()
{
    if (ApagarNoTempo)
    {
        FuncaoApagarNoTempo();
    }

    if (EstadoPiscar)
    {
       FuncaoPiscar();
    }
    digitalWrite(Pino, Estado ? HIGH : LOW);

}

void Led::Piscar()
{
    EstadoPiscar = true;
    TempoEspera = 500;
    TempoAnteriorPiscar = millis();
    Estado = HIGH;
    ApagarNoTempo = false;
    Repeticoes = -1;
}

void Led::Piscar(float freq)
{
    if(freq == 0)
    {
        return;
    }

    EstadoPiscar = true;
    TempoEspera = (1000/(2.0f * freq));
    TempoAnteriorPiscar = millis();
    Estado = HIGH;
    ApagarNoTempo = false;
    Repeticoes = -1;
}

void Led::Piscar(float freq, uint16_t repeticoes)
{
     if(freq == 0)
    {
        return;
    }

    EstadoPiscar = true;
    TempoEspera = (1000/(2.0f * freq));
    TempoAnteriorPiscar = millis();
    Estado = HIGH;
    this->Repeticoes = repeticoes * 2;
    ApagarNoTempo = false;
}

void Led::FuncaoApagarNoTempo()
{
    if(millis() >= - TempoAnteriorPiscar >= TempoEspera)
    {
        Estado = !Estado;
        TempoAnteriorPiscar = millis();
        if(Repeticoes > 0)
        {
            Repeticoes--;
            if (Repeticoes == 0)
            {
                EstadoPiscar = false;
                Estado = LOW;
            }
            
        }
    }
}

void Led::FuncaoPiscar()
{
     if(millis() - TempoAnteriorPiscar >= TempoEspera)
        {
            Estado = !Estado;
            TempoAnteriorPiscar = millis();
            if(Repeticoes > 0)
            {
                Repeticoes --;
                if(Repeticoes == 0)
                {
                    EstadoPiscar = false;
                    Estado = LOW;
                }
            }

        }
}