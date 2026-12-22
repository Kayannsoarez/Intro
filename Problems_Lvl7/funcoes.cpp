#include <string>
#include <cctype>
#include "funcoes.hpp"
using namespace std;

// Item a
string reverse(string str){

  string invert = "";

  for(int i=str.size()-1;i>=0;i--){
    invert = invert + str[i];
  }

  return invert;
}

// Item b
bool isPalindrome(string str){
  return str == reverse(str);
}

// Item c
string repeat(string str, const short n){

  string repetida = "";

  for(int i=0;i<n;i++){
    repetida = repetida + str;
  }

  return repetida;
}

// Item d
// composta: tem um hifen com letra ou numero dos dois lados
bool isComposite(string str){

  int tam = str.size();

  for(int i=1;i<tam-1;i++){
    if(str[i]=='-' && isalnum(str[i-1]) && isalnum(str[i+1])){
      return true;
    }
  }

  return false;
}

// Item e
// verbo reflexivo: termina com -SE
bool isReflexive(string str){

  int tam = str.size();

  if(tam>3){
    return str.substr(tam-3) == "-SE";
  }else{
    return false;
  }
}

// Item f
void letterHistogram(string str, unsigned int *v){

  int tam = str.size();

  for(int i=0;i<26;i++){
    v[i] = 0;
  }

  for(int i=0;i<tam;i++){
    if(isalpha(str[i])){
      v[toupper(str[i])-'A']++;
    }
  }
}

// Item g
string encode(string msg){

  string codificada = "";
  int colunas;

  if(msg.size()%2!=0){
    msg = msg + " ";
  }
  colunas = msg.size()/2;

  // a linha 1 comeca na posicao 0 e a linha 2 na posicao "colunas"
  for(int j=0;j<colunas;j++){
    codificada = codificada + msg[j];
    codificada = codificada + msg[colunas + j];
  }

  return codificada;
}

// Item h
string encrypt(string msg, string key){

  int tam = msg.size();
  int tamKey = key.size();

  if(tamKey>0){
    for(int i=0;i<tam;i++){
      msg[i] = msg[i] ^ key[i%tamKey];
    }
  }

  return msg;
}
