#include <iostream>
using namespace std;

int main() {

  int N;
  float C, soma, Ceq;
  bool valido = true;

  cout << "Digite o Numero de Capacitores: " << endl;
  cin >> N;

  if(N>1){
    soma = 0;

    for(int i=1;i<=N && valido;i++){
      cout << "Digite C" << i << ": " << endl;
      cin >> C;

      if(C>0){
        soma = soma + (1/C);

      }else{
        valido = false;
      }
    }

    if(valido){
      Ceq = 1/soma;
      cout << "Capacitancia Equivalente: " << Ceq << endl;

    }else{
      cout << "Error: Capacitancia deve ser maior que 0" << endl;
    }

  }else{
    cout << "Error: Numero de Capacitores deve ser maior que 1" << endl;
  }

  return 0;
}
