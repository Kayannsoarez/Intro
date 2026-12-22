#include <iostream>
using namespace std;

int main() {

  int N, p;
  int V[100], esquerda[100], direita[100];

  cout << "Digite o Tamanho do Vetor (1 a 100): " << endl;
  cin >> N;

  if(N>=1 && N<=100){
    for(int i=0;i<N;i++){
      cout << "Digite V[" << i << "]: " << endl;
      cin >> V[i];
    }

    cout << "Digite o Deslocamento p (maior que 0): " << endl;
    cin >> p;

    if(p>0){
      // deslocar N posicoes volta ao vetor original
      p = p%N;

      for(int i=0;i<N;i++){
        esquerda[i] = V[(i+p)%N];
        direita[(i+p)%N] = V[i];
      }

      cout << "Deslocado para Esquerda: ";
      for(int i=0;i<N;i++){
        cout << esquerda[i] << " ";
      }
      cout << endl;

      cout << "Deslocado para Direita: ";
      for(int i=0;i<N;i++){
        cout << direita[i] << " ";
      }
      cout << endl;

    }else{
      cout << "Error: p deve ser maior que 0" << endl;
    }

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
