#include <iostream>
using namespace std;

int main() {

  int N, qtd;
  float V1[100], V2[100];

  cout << "Digite a Quantidade de Numeros (1 a 100): " << endl;
  cin >> N;

  if(N>=1 && N<=100){
    qtd = 0;

    for(int i=0;i<N;i++){
      cout << "Digite o Numero " << i+1 << ": " << endl;
      cin >> V1[i];
    }

    for(int i=0;i<N;i++){
      if(V1[i]>0){
        V2[qtd] = V1[i];
        qtd++;
      }
    }

    cout << "V2: ";
    for(int i=0;i<qtd;i++){
      cout << V2[i] << " ";
    }
    cout << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
