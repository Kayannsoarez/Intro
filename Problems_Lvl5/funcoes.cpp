#include <cmath>
#include "funcoes.hpp"
using namespace std;

// Item a
float mean(float v[], const unsigned short n){
  return sum(v, n)/n;
}

// Item b
float stddev(float v[], const unsigned short n){

  float media, soma;

  media = mean(v, n);
  soma = 0;

  for(int i=0;i<n;i++){
    soma = soma + pow(v[i]-media,2);
  }

  return sqrt(soma/n);
}

// Item c
// a[0] eh o coeficiente de ordem n e a[n] o de ordem 0
float polyval(float a[], const unsigned short n, float x){

  float p = 0;

  for(int i=0;i<=n;i++){
    p = p + (a[i]*pow(x,n-i));
  }

  return p;
}

// Item d
void flip(float v[], const short n){

  float aux;

  for(int i=0;i<n/2;i++){
    aux = v[i];
    v[i] = v[n-1-i];
    v[n-1-i] = aux;
  }
}

// Item e
float sum(float v[], const unsigned short n){

  float soma = 0;

  for(int i=0;i<n;i++){
    soma = soma + v[i];
  }

  return soma;
}

// Item f
float sumprod(float x[], float y[], const unsigned short n){

  float soma = 0;

  for(int i=0;i<n;i++){
    soma = soma + (x[i]*y[i]);
  }

  return soma;
}

// Item g
float sqrsum(float x[], const unsigned short n){
  return sumprod(x, x, n);
}

// Item h
void linearfit(float x[], float y[], const short n, float &a0, float &a1){

  float Sx, Sxx, Sy, Sxy, div;

  Sx = sum(x, n);
  Sxx = sqrsum(x, n);
  Sy = sum(y, n);
  Sxy = sumprod(x, y, n);

  div = (n*Sxx)-(Sx*Sx);

  a0 = ((Sxx*Sy)-(Sxy*Sx))/div;
  a1 = ((n*Sxy)-(Sx*Sy))/div;
}
