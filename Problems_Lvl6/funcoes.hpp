#ifndef FUNCOES_HPP
#define FUNCOES_HPP

// Le pelo teclado uma matriz N x M (usada nas questoes 07 a 13)
void lerMatriz(float *A, const short N, const short M);

// Questao 03
void conv(float a[], short n, float b[], short m, float c[]);

// Questao 07
void sum(float *A, float *v, const short N, const short M);

// Questao 08
void printMatrix(float *A, unsigned short N, unsigned short M);

// Questao 09
void transp(float *A, float *At, const short N, const short M);

// Questao 10
float trace(float *A, const short N);

// Questao 11
float frob(float *A, const short N, const short M);

// Questao 12
bool isSymmetric(float *A, const short N);

// Questao 13
bool isDiagDom(float *A, const short N);

// Questao 14
short TicTacToe(short *A);

#endif
