#include <iostream>
using namespace std;

int main() {

  long long n, soma;

  cout << "Digite um Numero Positivo: " << endl;
  cin >> n;

  if(n>0){
    soma = 0;

    for(long long i=1;i<2*n;i=i+2){
      soma = soma + i;
    }
    cout << "Quadrado: " << soma << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
