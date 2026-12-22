#ifndef FUNCOES_HPP
#define FUNCOES_HPP

// Questao 01
long long somaNumeros(int N);

// Questao 02
double somaInversos(int N);

// Questao 03
bool perfeito(int n);

// Questao 04
double fatorial(int n);
double somaFatoriais(int N);

// Questao 05
void trianguloPascal(int N);

// Questao 06
double exponencial(double x, int N);
double seno(double x, int N);
double cosseno(double x, int N);

// Questao 07
double pmt(double L, double r, int m, int t);
double balanco(double R, double i, int m, int t, int k);

// Questao 08
double f(double x);
double bisection(double a, double b, double epsilon, double (*f)(double));

// Questao 09
void caixa(double A, double &x, double &z);

// Questao 10
void ordenar(int &a, int &b, int &c);

// Questao 11
int contarDigito(int N, int K);

// Questao 12
int tribonacci(int N);

#endif
