#include <iostream>
using namespace std;

double raiz(double x){

  double r, novo, anterior;

  anterior = 0;
  r = x/2;
  novo = (r+(x/r))/2;

  // "anterior" evita repetir para sempre quando o arredondamento
  // faz o resultado alternar entre dois valores vizinhos
  while(novo!=r && novo!=anterior){
    anterior = r;
    r = novo;
    novo = (r+(x/r))/2;
  }

  return novo;
}

int main() {

  double x1;

  cout << "Digite um Numero Positivo: " << endl;
  cin >> x1;

  if(x1>0){
    cout << "Raiz Quadrada: " << raiz(x1) << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
