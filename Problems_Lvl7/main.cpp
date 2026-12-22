#include <iostream>  // Biblioteca de E/S em tela
#include <fstream>   // Biblioteca de E/S em arquivo
#include <vector>    // Vetor dinamico
#include <iterator>  // Iteradores para vetores dinamicos
#include <algorithm> // Algoritmos prontos do C++
#include <string>    // Biblioteca de strings
#include "funcoes.hpp"
using namespace std;

int main() {

  // Le o arquivo de entrada
  fstream input("input.txt");
  // Vetor dinamico para os dados
  vector<string> data, aux;
  // Le todos os dados do arquivo para o vetor
  copy(istream_iterator<string>(input), istream_iterator<string>(), back_inserter(data));

  int palindromas = 0;
  unsigned int v[26], h[26];
  string codificada, senha = "swordfish";

  if(data.size()==0){
    cout << "Error: Arquivo input.txt vazio ou nao encontrado" << endl;
    return 1;
  }

  // Item a -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(auto &x : aux){
    cout << x << " " << reverse(x) << endl;
  }
  aux.clear();
  // Item a <- Fim


  // Item b -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(auto &x : aux){
    if(isPalindrome(x)){
      palindromas++;
    }
  }
  cout << palindromas << endl;
  aux.clear();
  // Item b <- Fim


  // Item c -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(auto &x : aux){
    cout << repeat(x, x.size()) << endl;
  }
  aux.clear();
  // Item c <- Fim


  // Item d -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(auto &x : aux){
    if(isComposite(x)){
      cout << x << endl;
    }
  }
  aux.clear();
  // Item d <- Fim


  // Item e -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(auto &x : aux){
    if(isReflexive(x)){
      cout << x << endl;
    }
  }
  aux.clear();
  // Item e <- Fim


  // Item f -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(int i=0;i<26;i++){
    h[i] = 0;
  }
  for(auto &x : aux){
    letterHistogram(x, v);

    for(int i=0;i<26;i++){
      h[i] = h[i] + v[i];
    }
  }
  for(int i=0;i<26;i++){
    cout << h[i] << " ";
  }
  cout << endl;
  aux.clear();
  // Item f <- Fim


  // Item g -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(auto &x : aux){
    cout << x << " " << encode(x) << endl;
  }
  aux.clear();
  // Item g <- Fim


  // Item h -> Início
  copy(data.begin(), data.end(), back_inserter(aux));
  for(auto &x : aux){
    codificada = encrypt(x, senha);
    cout << x << " " << codificada << " " << encrypt(codificada, senha) << endl;
  }
  aux.clear();
  // Item h <- Fim

  return 0;
}
