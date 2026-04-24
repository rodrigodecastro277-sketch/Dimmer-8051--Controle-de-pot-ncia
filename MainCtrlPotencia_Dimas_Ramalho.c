// Programa para referência dos alunos da ETEGV.
// Autor: Dimas Ramalho
// Data:  11/2007

// Este programa demonstra como implementar um controle de potência por ângulo de fase.
// O terminal INT0 deve ser conectado a um circuito detector de passagem por zero para sincronizar
// o disparo do TRIAC. O pino P3.0 deve ser usado para ativar um MOC tipo RANDOM PHASE (por exemplo
// MOC 3011). As teclas de 0 a 9 são usadas para selecionar o nível de potência desejado. O nível
// de potência é ajustado pela variação do ângulo de disparo (Alfa) entre 9 graus (potência máxima
// e 164 graus potência mínima.

#include <8051.h>
#include "geral.h"
#include "prot.h"

UCHAR AngFaseH, AngFaseL, Tecla;

void TrataInt0 (void) interrupt 0;
void TrataTimer0 (void) interrupt 1;
void TrataTimer1 (void) interrupt 3;
//                    01234567890123456789
const UCHAR MSG1[] = "  Ajuste a potencia ";
const UCHAR MSG2[] = "        [0]         ";

void main (void)
{
     TMOD = 0x11;            // Configure os timers 0 e 1 para modo 1.
 
     TH0 = HIBYTE (DEZ_MS);  // Ajuste o timer 0 para 10 ms.
     TL0 = LOBYTE (DEZ_MS);
     
     ET0 = 1;                // Habilite a interrupção do timer 0.
     TR0 = 1;                // Ligue o timer 0.
     EA = 1;                 // Habilite geral as interrupções.
     
     AngFaseH = HIBYTE (-7600);
     AngFaseL = LOBYTE (-7600);
     
     PX0 = 1;                // Ajuste prioridade alta para INT0.
     PT1 = 1;
     IT0 = 1;                // Ajuste operação por borda de descida de INT0.
     IE0 = 0;                // Cancele qualquer interrupção externa pendente.
     EX0 = 1;                // Habilite INT0.
     ET1 = 1;                // Habilite a interrupção do timer 1.
     
     key_init ();            // Inicie o teclado.
     InitLCD ();             // Inicie o display.
     
     gotoxy (0, 0);
     Imprime (MSG1);
     
     gotoxy (0, 1);
     Imprime (MSG2);
          
     for (;;)
     {
         Tecla = waitkey ();
          
         switch (Tecla & 0x0F)
         {
                case 0:       // Ajuste nível mínimo de potência (Alfa = 164 graus).
                     AngFaseH = HIBYTE (-7600);
                     AngFaseL = LOBYTE (-7600);
                     gotoxy (9, 1);
                     PoeChar ('0');
                     break;
                     
                case 1:      // Ajuste nível 1 de potência (Alfa = 147 graus).
                     AngFaseH = HIBYTE (-6800);
                     AngFaseL = LOBYTE (-6800);
                     gotoxy (9, 1);
                     PoeChar ('1');
                     break;
                     
                case 2:      // Ajuste nível 2 de potência (Alfa = 130 graus).
                     AngFaseH = HIBYTE (-6000);
                     AngFaseL = LOBYTE (-6000);
                     gotoxy (9, 1);
                     PoeChar ('2');                     
                     break;
                     
                case 3:      // Ajuste nível 3 de potência (Alfa = 112 graus).
                     AngFaseH = HIBYTE (-5200);
                     AngFaseL = LOBYTE (-5200);
                     gotoxy (9, 1);
                     PoeChar ('3');                     
                     break;
                     
                case 4:      // Ajuste nível 4 de potência (Alfa = 95 graus).
                     AngFaseH = HIBYTE (-4400);
                     AngFaseL = LOBYTE (-4400);
                     gotoxy (9, 1);
                     PoeChar ('4');                     
                     break;
                     
                case 5:      // Ajuste nível 5 de potência (Alfa = 78 graus).
                     AngFaseH = HIBYTE (-3600);
                     AngFaseL = LOBYTE (-3600);
                     gotoxy (9, 1);
                     PoeChar ('5');                     
                     break;
                     
                case 6:      // Ajuste nível 6 de potência (Alfa = 60 graus).
                     AngFaseH = HIBYTE (-2800);
                     AngFaseL = LOBYTE (-2800);
                     gotoxy (9, 1);
                     PoeChar ('6');                     
                     break;
                     
                case 7:      // Ajuste nível 7 de potência (Alfa = 43 graus).
                     AngFaseH = HIBYTE (-2000);
                     AngFaseL = LOBYTE (-2000);
                     gotoxy (9, 1);
                     PoeChar ('7');                     
                     break;
                     
                case 8:      // Ajuste nível 8 de potência (Alfa = 25 graus).
                     AngFaseH = HIBYTE (-1200);
                     AngFaseL = LOBYTE (-1200);
                     gotoxy (9, 1);
                     PoeChar ('8');                     
                     break;
                     
                case 9:      // Ajuste nível máximo de potência (Alfa = 9 graus).
                     AngFaseH = HIBYTE (-400);
                     AngFaseL = LOBYTE (-400);
                     gotoxy (9, 1);
                     PoeChar ('9');                     
                     break;                                                                                                                                                  
         }
     }
}
