#include <iostream>
using namespace std;

int main() {

  int N;
  float R, R1, soma, i1;
  float V = 12;
  bool valido = true;

  cout << "Digite o Numero de Resistores: " << endl;
  cin >> N;

  if(N>1){
    soma = 0;

    for(int i=1;i<=N && valido;i++){
      cout << "Digite R" << i << ": " << endl;
      cin >> R;

      if(R>0){
        if(i==1){
          R1 = R;
        }
        soma = soma + (1/R);

      }else{
        valido = false;
      }
    }

    if(valido){
      i1 = V*((1/R1)/soma);
      cout << "Corrente i1: " << i1 << endl;

    }else{
      cout << "Error: Resistencia deve ser maior que 0" << endl;
    }

  }else{
    cout << "Error: Numero de Resistores deve ser maior que 1" << endl;
  }

  return 0;
}
