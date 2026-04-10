#ifndef LED_h

#define LED_h

#include <Arduino.h>

class Led
{
    private:
        uint8_t Pino;
        bool Estado;


    public:
        Led(uint8_t Pin); //METODO CONSTRUTOR

        void Acender();
        void Acender(uint32_t TempoLigado);

        void Apagar();

        void Piscar();
        void Piscar(float Freq);
        void Piscar(float Freq, uint16_t Repeticoes);

        void Alternar();

        void SetEstado(bool Estado);

        uint8_t GetPino(); 



};

#endif