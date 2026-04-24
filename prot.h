// Protótipo das funções do teclado.

void key_init (void);
void key_scan (void);           // Protótipo da função para varredura do teclado.
char getkey (void);
char waitkey (void);

// Protótipo das funções do display

void InitLCD (void);
void gotoxy (UCHAR Coluna, UCHAR Linha);
void PoeChar (UCHAR Caractere);
void Imprime (const UCHAR *pStr);
void ImprimeBuf (UCHAR *pStr);
void LigaCursor (void);
void DeslCursor (void);

// Protótipo das funções de conversão

unsigned char BinDecAsc (unsigned int Valor, unsigned char * pBuf, unsigned char NumChar);
unsigned int AscDecBin (unsigned char *pBuf, unsigned char NumChar);
void ShiftLeft (unsigned char *pBuf, unsigned char NumChar);

// Protótipo das funções de edição

unsigned char Edit3x0 (int *pVar,	// Ponteiro para a variável a ser editada.
		   	  int VMin,				// Valor mínimo da variável a ser editada.
		   	  int VMax,				// Valor máximo da veriável a ser editada.
		   	  UCHAR Col,	        // Coluna do display com o MSD.
		   	  UCHAR Lin);	        // Linha do display com o MSD.

void PegaSenha (UCHAR Col, UCHAR Lin, UCHAR *ptr);

// Protótipo da função Pisca-Pisca

void Pisca (void);
