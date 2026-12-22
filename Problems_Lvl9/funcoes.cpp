#include <iostream>
#include <algorithm>
#include "funcoes.hpp"
using namespace std;

// No cin.txt cada N vem seguido de N*N numeros, e nao de N como diz o PDF.
// Se o arquivo tiver so N numeros por vetor, basta trocar para "return N;"
short tamanhoVetor(short N){
  return N*N;
}

// Item a
void printVector(int *v, short N){

  for(int i=0;i<N;i++){
    cout << v[i] << " ";
  }
  cout << endl;
}

// Item b
void bubbleSort(int *v, short N){

  int aux;

  for(int i=0;i<N-1;i++){
    for(int j=0;j<N-1-i;j++){
      if(v[j]>v[j+1]){
        aux = v[j];
        v[j] = v[j+1];
        v[j+1] = aux;
      }
    }
  }
}

// Itens c e d
void readySort(int *v, short N){
  sort(v, v+N);
}

// Item e
// zero nao eh positivo, entao fica como false
void isPositive(int *v, bool *isPos, short N){

  for(int i=0;i<N;i++){
    if(v[i]>0){
      isPos[i] = true;
    }else{
      isPos[i] = false;
    }
  }
}
