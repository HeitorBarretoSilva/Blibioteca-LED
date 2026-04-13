#include <Arduino.h>
#include "LED.h"

Led LedVerde(20);

const uint8_t PinBotaoBoot = 0;

void setup()
{
  pinMode(PinBotaoBoot, INPUT_PULLUP);

}

void loop()
{
  LedVerde.Update();

  bool EstadoAtualBotaoBoot = digitalRead(PinBotaoBoot);
  static bool EstadoAnteriorBotaoBoot = HIGH;

  if(EstadoAnteriorBotaoBoot && !EstadoAtualBotaoBoot)
  {
    LedVerde.Piscar(0);
  }
  EstadoAnteriorBotaoBoot = EstadoAtualBotaoBoot;


}