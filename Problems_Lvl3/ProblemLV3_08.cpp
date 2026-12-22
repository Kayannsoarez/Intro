#include <iostream>
using namespace std;

int main() {

  int N;
  float R, soma, Req;
  bool valido = true;

  cout << "Digite o Numero de Resistores: " << endl;
  cin >> N;

  if(N>1){
    soma = 0;

    for(int i=1;i<=N && valido;i++){
      cout << "Digite R" << i << ": " << endl;
      cin >> R;

      if(R>0){
        soma = soma + (1/R);

      }else{
        valido = false;
      }
    }

    if(valido){
      Req = 1/soma;
      cout << "Resistencia Equivalente: " << Req << endl;

    }else{
      cout << "Error: Resistencia deve ser maior que 0" << endl;
    }

  }else{
    cout << "Error: Numero de Resistores deve ser maior que 1" << endl;
  }

  return 0;
}
