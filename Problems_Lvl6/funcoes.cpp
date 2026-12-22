#include <iostream>
#include <cmath>
#include "funcoes.hpp"
using namespace std;

void lerMatriz(float *A, const short N, const short M){

  cout << "Digite os Elementos da Matriz " << N << "x" << M << " (linha por linha): " << endl;

  for(int i=0;i<N;i++){
    for(int j=0;j<M;j++){
      cin >> A[i*M + j];
    }
  }
}

// Questao 03
// n e m sao os tamanhos de a e b, entao c tem tamanho n+m-1
void conv(float a[], short n, float b[], short m, float c[]){

  for(int i=0;i<n+m-1;i++){
    c[i] = 0;

    for(int j=0;j<n;j++){
      if(i-j>=0 && i-j<m){
        c[i] = c[i] + (a[j]*b[i-j]);
      }
    }
  }
}

// Questao 07
void sum(float *A, float *v, const short N, const short M){

  for(int i=0;i<N;i++){
    v[i] = 0;

    for(int j=0;j<M;j++){
      v[i] = v[i] + A[i*M + j];
    }
  }
}

// Questao 08
void printMatrix(float *A, unsigned short N, unsigned short M){

  for(int i=0;i<N;i++){
    for(int j=0;j<M;j++){
      cout << A[i*M + j] << "\t";
    }
    cout << endl;
  }
}

// Questao 09
void transp(float *A, float *At, const short N, const short M){

  for(int i=0;i<N;i++){
    for(int j=0;j<M;j++){
      At[j*N + i] = A[i*M + j];
    }
  }
}

// Questao 10
float trace(float *A, const short N){

  float soma = 0;

  for(int i=0;i<N;i++){
    soma = soma + A[i*N + i];
  }

  return soma;
}

// Questao 11
float frob(float *A, const short N, const short M){

  float soma = 0;

  for(int i=0;i<N;i++){
    for(int j=0;j<M;j++){
      soma = soma + pow(A[i*M + j],2);
    }
  }

  return sqrt(soma);
}

// Questao 12
bool isSymmetric(float *A, const short N){

  for(int i=0;i<N;i++){
    for(int j=0;j<i;j++){
      if(A[i*N + j]!=A[j*N + i]){
        return false;
      }
    }
  }

  return true;
}

// Questao 13
bool isDiagDom(float *A, const short N){

  float soma;

  for(int i=0;i<N;i++){
    soma = 0;

    for(int j=0;j<N;j++){
      if(j!=i){
        soma = soma + fabs(A[i*N + j]);
      }
    }

    if(fabs(A[i*N + i])<=soma){
      return false;
    }
  }

  return true;
}

// Questao 14
short TicTacToe(short *A){

  int qtdX = 0, qtdO = 0;
  int linha, coluna, diagonal1 = 0, diagonal2 = 0;
  bool ganhouX = false, ganhouO = false;

  for(int i=0;i<9;i++){
    if(A[i]==1){
      qtdX++;
    }else if(A[i]==-1){
      qtdO++;
    }else if(A[i]!=0){
      return 2;
    }
  }

  if(qtdX-qtdO>1 || qtdO-qtdX>1){
    return 2;
  }

  // soma 3 significa tres X e soma -3 significa tres O
  for(int i=0;i<3;i++){
    linha = A[i*3] + A[i*3 + 1] + A[i*3 + 2];
    coluna = A[i] + A[3 + i] + A[6 + i];

    if(linha==3 || coluna==3){
      ganhouX = true;
    }
    if(linha==-3 || coluna==-3){
      ganhouO = true;
    }

    diagonal1 = diagonal1 + A[i*3 + i];
    diagonal2 = diagonal2 + A[i*3 + (2-i)];
  }

  if(diagonal1==3 || diagonal2==3){
    ganhouX = true;
  }
  if(diagonal1==-3 || diagonal2==-3){
    ganhouO = true;
  }

  // os dois nao podem ganhar na mesma partida
  if(ganhouX && ganhouO){
    return 2;
  }else if(ganhouX){
    return 1;
  }else if(ganhouO){
    return -1;
  }else{
    return 0;
  }
}
