# Controle de potência Digital 8051 - Demo 6 ETEGV

Código original de 2007 desenvolvido por **Dimas Ramalho** para o Centro Paula Souza / ETEGV.

## O que faz
Controle de potência de lâmpadas incandescentes usando ângulo de fase. 
Teclas 0-9 selecionam 10 níveis de luminosidade.

## Hardware
- Microcontrolador: AT89S8252 / 8051
- Cristal: 11.0592 MHz
- Detecção de zero cross na interrupção INT0
- Disparo do TRIAC via Timer 0
- Teclado matricial e display LCD

## Arquivos
- `dimmer-dimas.c` - Código fonte principal
- `geral.h` - Definições de pinos e constantes
- `prot.h` - Protótipos das funções

## Como compilar
Usando SDCC:
```bash
sdcc dimmer-dimas.c
