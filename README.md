# Blibioteca LED

Esta blibioteca foi criada com o intuito de ter controle sobres LEDs  de forma simples.

A classe `Led` permite:

- Ligar o LED por tempo derteminado.
- Desligar o LED.
- Alternar o seu Estado.
- Fazer com que o LED pisque continuamente.
- Fazer com que o LED pisque uma quantidade definida de vezes.

O funcionamento é sem o uso de `delay()`., Por isso a função `update()` deve ser usado varias vezes dentro do `loop()`

---

## Estrutura da blibioteca

````text
LED/
├ Examples
├ License
├ README
├ src
│    ├ LED
│    └ LED
└library 
