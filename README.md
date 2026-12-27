# Luz noturna automática com ESP32 em pequena escala feito em casa

Projeto de eletrônica que acende um LED quando o ambiente escurece,
usando um sensor de luz (LDR) e histerese para evitar oscilação do própria 
aproximação do circuito feito manualmente

## Materiais usados 
- ESP32
- 1 LDR
- 1 resistor de 10K
- 1 LED vermelho de 10 mm
- 1 resistor de 220 ohms
- Protoboard e 1 jumper( caso fique difícil pode usar mais de 1 )

## Ligações
- LDR: 3V3 -> LDR -> ponto do meio -> resistor 10K -> GND
- O ponto do meio vai no GPIO 34 (entrada analógica)
- LED: GPIO 26 -> resistor 220 ohms -> LED -> GND

## Como funciona o sistema
O ESP32 lê a tensão no ponto do meio do divisor (valor de 0 a 4095).
Abaixo do limite de acender, o LED liga. Acima do limite de apagar,
o LED desliga. Entre os dois, ele mantém o estado (histerese).

## O que aprendi
- Divisor de tensão com LDR
- A luz do próprio LED influenciava a leitura (realimentação)
- Histerese para evitar o LED oscilando
- Instalação do driver CP210x e porta COM no Windows

## Ferramentas
VS Code com PlatformIO, framework Arduino. Testado no simulador Wokwi
e na placa real.
