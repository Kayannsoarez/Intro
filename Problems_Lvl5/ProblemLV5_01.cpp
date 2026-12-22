#include <iostream>
using namespace std;

int main() {

  int N, qtdPares, qtdImpares;
  int v[100], pares[100], impares[100];

  cout << "Digite a Quantidade de Numeros (1 a 100): " << endl;
  cin >> N;

  if(N>=1 && N<=100){
    qtdPares = 0;
    qtdImpares = 0;

    for(int i=0;i<N;i++){
      cout << "Digite o Numero " << i+1 << ": " << endl;
      cin >> v[i];
    }

    for(int i=0;i<N;i++){
      if(v[i]%2==0){
        pares[qtdPares] = v[i];
        qtdPares++;
      }else{
        impares[qtdImpares] = v[i];
        qtdImpares++;
      }
    }

    cout << "Pares: ";
    for(int i=0;i<qtdPares;i++){
      cout << pares[i] << " ";
    }
    cout << endl;

    cout << "Impares: ";
    for(int i=0;i<qtdImpares;i++){
      cout << impares[i] << " ";
    }
    cout << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
