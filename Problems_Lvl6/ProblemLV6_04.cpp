#include <iostream>
#include <cmath>
using namespace std;

int main() {

  // para testar com menos numeros, basta mudar o valor de N
  const int N = 100;
  float x[N], u[N], soma, norma;

  cout << "Digite os " << N << " Numeros do Vetor x: " << endl;
  for(int i=0;i<N;i++){
    cin >> x[i];
  }

  soma = 0;
  for(int i=0;i<N;i++){
    soma = soma + pow(x[i],2);
  }
  norma = sqrt(soma);

  if(norma>0){
    cout << "Vetor Unitario: ";
    for(int i=0;i<N;i++){
      u[i] = x[i]/norma;
      cout << u[i] << " ";
    }
    cout << endl;

  }else{
    cout << "Error: Vetor Nulo" << endl;
  }

  return 0;
}
