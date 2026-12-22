#include <iostream>
using namespace std;

int main() {

  int N;
  float V, R, R1, soma, V1;
  bool valido = true;

  cout << "Digite o Numero de Resistores: " << endl;
  cin >> N;
  cout << "Digite a Tensao V: " << endl;
  cin >> V;

  if(N>1 && V>0){
    soma = 0;

    for(int i=1;i<=N && valido;i++){
      cout << "Digite R" << i << ": " << endl;
      cin >> R;

      if(R>0){
        if(i==1){
          R1 = R;
        }
        soma = soma + R;

      }else{
        valido = false;
      }
    }

    if(valido){
      V1 = V*(R1/soma);
      cout << "Tensao V1: " << V1 << endl;

    }else{
      cout << "Error: Resistencia deve ser maior que 0" << endl;
    }

  }else{
    cout << "Error: Numero de Resistores deve ser maior que 1 e Tensao maior que 0" << endl;
  }

  return 0;
}
