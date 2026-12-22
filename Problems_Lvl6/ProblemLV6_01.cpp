#include <iostream>
#include <cmath>
using namespace std;

int main() {

  int N, p;
  double x[100], soma, norma;

  cout << "Digite o Tamanho do Vetor (1 a 100): " << endl;
  cin >> N;
  cout << "Digite p (maior que 0): " << endl;
  cin >> p;

  if(N>=1 && N<=100 && p>0){
    soma = 0;

    for(int i=0;i<N;i++){
      cout << "Digite x[" << i << "]: " << endl;
      cin >> x[i];
    }

    for(int i=0;i<N;i++){
      soma = soma + pow(fabs(x[i]),p);
    }
    norma = pow(soma, 1.0/p);

    cout << "Norma " << p << ": " << norma << endl;

  }else{
    cout << "Error: Valores Invalidos" << endl;
  }

  return 0;
}
