#include <iostream> // Biblioteca de E/S em tela
#include <fstream>  // Biblioteca de E/S em arquivo
#include <new>      // Para o nothrow
#include "funcoes.hpp"
using namespace std;

// Neste programa o arquivo CIN eh usado em vez de cin
int main() {

  // Abre o arquivo de entrada que substitui cin
  fstream CIN("cin.txt");

  // Checa se o arquivo foi aberto com sucesso
  if(!CIN.is_open()){
    cout << "Não foi possível abrir o arquivo de entrada.\n";
    cout << "Verifique se ele está na mesma pasta que a main.cpp.\n";
    return -1;
  }

  // N lido do arquivo e quantidade de elementos do vetor
  short N, tam;
  // Ponteiros para os vetores de dados
  int *v = nullptr;
  bool *isPos = nullptr;

  // Enquanto houver dados em CIN
  while(CIN.good()){

    // Item a -> Início
    CIN >> N;
    cout << N << endl;
    tam = tamanhoVetor(N);

    // com nothrow, o new retorna nullptr se a alocacao falhar
    v = new (nothrow) int[tam];
    if(v==nullptr){
      return -1;
    }
    for(int i=0;i<tam;i++){
      CIN >> v[i];
    }

    printVector(v, tam);

    delete[] v;
    // Item a <- Fim


    // Item b -> Início
    CIN >> N;
    cout << N << endl;
    tam = tamanhoVetor(N);

    // com nothrow, o new retorna nullptr se a alocacao falhar
    v = new (nothrow) int[tam];
    if(v==nullptr){
      return -1;
    }
    for(int i=0;i<tam;i++){
      CIN >> v[i];
    }

    bubbleSort(v, tam);
    printVector(v, tam);

    delete[] v;
    // Item b <- Fim


    // Item c -> Início
    CIN >> N;
    cout << N << endl;
    tam = tamanhoVetor(N);

    // com nothrow, o new retorna nullptr se a alocacao falhar
    v = new (nothrow) int[tam];
    if(v==nullptr){
      return -1;
    }
    for(int i=0;i<tam;i++){
      CIN >> v[i];
    }

    readySort(v, tam);
    printVector(v, tam);

    delete[] v;
    // Item c <- Fim


    // Item d -> Início
    CIN >> N;
    cout << N << endl;
    tam = tamanhoVetor(N);

    // com nothrow, o new retorna nullptr se a alocacao falhar
    v = new (nothrow) int[tam];
    if(v==nullptr){
      return -1;
    }
    for(int i=0;i<tam;i++){
      CIN >> v[i];
    }

    readySort(v, tam);
    printVector(v, tam);

    delete[] v;
    // Item d <- Fim


    // Item e -> Início
    CIN >> N;
    cout << N << endl;
    tam = tamanhoVetor(N);

    // com nothrow, o new retorna nullptr se a alocacao falhar
    v = new (nothrow) int[tam];
    isPos = new (nothrow) bool[tam];
    if(v==nullptr || isPos==nullptr){
      return -1;
    }
    for(int i=0;i<tam;i++){
      CIN >> v[i];
    }

    isPositive(v, isPos, tam);
    for(int i=0;i<tam;i++){
      cout << isPos[i] << " ";
    }
    cout << endl;

    delete[] v;
    delete[] isPos;
    // Item e <- Fim


    // Pula a quebra de linha final para detectar o fim do arquivo
    CIN >> ws;
  }

  // Fecha o arquivo de entrada
  CIN.close();

  return 0;
}
