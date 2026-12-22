#include <iostream>
#include <cmath>
#include "funcoes.hpp"
using namespace std;

// Questao 01
long long somaNumeros(int N){

  long long soma = 0;

  for(int i=1;i<=N;i++){
    soma = soma + i;
  }

  return soma;
}

// Questao 02
double somaInversos(int N){

  double S = 0;

  for(int i=1;i<=N;i++){
    S = S + (1.0/i);
  }

  return S;
}

// Questao 03
bool perfeito(int n){

  int soma = 0;

  for(int i=1;i<=n/2;i++){
    if(n%i==0){
      soma = soma + i;
    }
  }

  return (n>0 && soma==n);
}

// Questao 04
// double porque o fatorial passa rapido do limite dos inteiros
double fatorial(int n){

  double fat = 1;

  for(int i=2;i<=n;i++){
    fat = fat*i;
  }

  return fat;
}

double somaFatoriais(int N){

  double S = 0;

  for(int i=1;i<=N;i++){
    S = S + (fatorial((2*i)-1)/fatorial(2*i));
  }

  return S;
}

// Questao 05
void trianguloPascal(int N){

  long long valor;

  for(int i=0;i<N;i++){
    valor = 1;

    for(int j=0;j<=i;j++){
      cout << valor << " ";
      valor = (valor*(i-j))/(j+1);
    }
    cout << endl;
  }
}

// Questao 06
double exponencial(double x, int N){

  double soma = 0;

  for(int n=0;n<N;n++){
    soma = soma + (pow(x,n)/fatorial(n));
  }

  return soma;
}

double seno(double x, int N){

  double soma = 0;

  for(int n=0;n<N;n++){
    soma = soma + ((pow(-1,n)*pow(x,(2*n)+1))/fatorial((2*n)+1));
  }

  return soma;
}

double cosseno(double x, int N){

  double soma = 0;

  for(int n=0;n<N;n++){
    soma = soma + ((pow(-1,n)*pow(x,2*n))/fatorial(2*n));
  }

  return soma;
}

// Questao 07
double pmt(double L, double r, int m, int t){

  double i = r/m;

  return (L*i)/(1-pow(1+i,-(m*t)));
}

double balanco(double R, double i, int m, int t, int k){

  return R*((1-pow(1+i,-((m*t)-k)))/i);
}

// Questao 08
double f(double x){
  return x*x - 3;
}

double bisection(double a, double b, double epsilon, double (*f)(double)){

  double meio = (a+b)/2;

  if(fabs(f(meio))<=epsilon){
    return meio;

  }else if(f(meio)*f(b)<0){
    return bisection(meio, b, epsilon, f);

  }else{
    return bisection(a, meio, epsilon, f);
  }
}

// Questao 09
// x eh a largura da base da caixa e z o lado do quadrado removido
void caixa(double A, double &x, double &z){

  double lado, largura, corte, V, Vmax;

  lado = sqrt(A);
  Vmax = 0;
  x = 0;
  z = 0;

  for(int i=1;2*(i*0.001)<lado;i++){
    corte = i*0.001;
    largura = lado-(2*corte);
    V = largura*largura*corte;

    if(V>Vmax){
      Vmax = V;
      x = largura;
      z = corte;
    }
  }
}

// Questao 10
void ordenar(int &a, int &b, int &c){

  int aux;

  if(a>b){
    aux = a;
    a = b;
    b = aux;
  }
  if(b>c){
    aux = b;
    b = c;
    c = aux;
  }
  if(a>b){
    aux = a;
    a = b;
    b = aux;
  }
}

// Questao 11
int contarDigito(int N, int K){

  int cont = 0;

  if(N%10==K){
    cont = 1;
  }

  if(N<10){
    return cont;
  }else{
    return cont + contarDigito(N/10, K);
  }
}

// Questao 12
int tribonacci(int N){

  if(N<=1){
    return 0;
  }else if(N==2){
    return 1;
  }else{
    return tribonacci(N-1)+tribonacci(N-2)+tribonacci(N-3);
  }
}
