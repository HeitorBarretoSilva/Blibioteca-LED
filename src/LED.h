#ifndef LED_h

#define LED_h

#include <Arduino.h>

  /**
     * @class Led
     * @brief Classe para controle não bloqueante de um LED.
     * 
     * Permite ligar, desligar, ligar por um tempo,
     * piscar continuamente e piscar por quantidade definida
     * 
     * @param Pin - pino ao qual o LED foi conectado.
     * 
     * @note O método update() deve ser chamado continuamente dentro do loop().
     * 
     */
class Led
{
  
    private:
        uint8_t Pino;
        bool      Estado;
        bool      ApagarNoTempo;
        uint32_t    ApagarNoMomento;
        bool      EstadoPiscar;
        uint32_t    TempoEspera;
        uint32_t    TempoAnteriorPiscar;
        uint16_t Repeticoes;
        /**
         * @brief  Processa o desligamento temporizado.
         */
        void FuncaoApagarNoTempo();
        /**
         * @brief Processa a lógica de piscada do LED.
         */
        void FuncaoPiscar();


    public:
    
        /**
         * @brief Constrói um objeto LED.
         * @param pin Número do pino digital onde o LED está conectado.
         */
        Led(uint8_t Pin); //METODO CONSTRUTOR

        /**
         * @brief Liga o LED continuamente.
         */
        void Ascender();

        /**
         * @brief Liga o LED por um tempo determinado.
         * @param TempoLigado Tempo, Em milissegundos, Em que o LED ficará ligado.
         */
        void Ascender(uint32_t TempoLigado);

        /**
         * @brief Desliga o LED e cancela modos automáticos.
         */
        void Apagar();

        
        void Piscar();
        void Piscar(float Freq);

        /**
         * @brief Faz com que os LEDs liguem e desliguem por um tempo.
         * @param freq É a frequencia em que o LED ira piscar.
         * @param repeticoes É a quantidade de vezes em que LED ira piscar dentro de um tempo.
         */
        void Piscar(float Freq, uint16_t Repeticoes);

        /**
         * @brief Alterna o estado do LED para desligado ou ligado.
         */
        void Alternar();

        /**
         * @brief Coloca a variavel Estado em algo.
         */
        void SetEstado(bool Estado);

        /**
         * @brief Pega o valor do pino.
         */
        uint8_t GetPino(); 

        /**
         * @brief Atualiza a lógica interna da classe e escreve no pino.
         * 
         * @note Deve ser chamado repetidamente dentro da função loop().
         */
        void Update();

};

#endif