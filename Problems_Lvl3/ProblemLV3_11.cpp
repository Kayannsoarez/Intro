#include <iostream>
using namespace std;

int main() {

  int N;
  float V, C, C1, soma, V1;
  bool valido = true;

  cout << "Digite o Numero de Capacitores: " << endl;
  cin >> N;
  cout << "Digite a Tensao V: " << endl;
  cin >> V;

  if(N>1 && V>0){
    soma = 0;

    for(int i=1;i<=N && valido;i++){
      cout << "Digite C" << i << ": " << endl;
      cin >> C;

      if(C>0){
        if(i==1){
          C1 = C;
        }
        soma = soma + C;

      }else{
        valido = false;
      }
    }

    if(valido){
      V1 = V*(C1/soma);
      cout << "Tensao V1: " << V1 << endl;

    }else{
      cout << "Error: Capacitancia deve ser maior que 0" << endl;
    }

  }else{
    cout << "Error: Numero de Capacitores deve ser maior que 1 e Tensao maior que 0" << endl;
  }

  return 0;
}
