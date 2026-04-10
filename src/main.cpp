#include <Arduino.h>
#include "LED.h"

Led LedVerde(21);

void setup()
{


}

void loop()
{
  LedVerde.Acender();
  delay(5000);
  LedVerde.Apagar();
  delay(2000);
}