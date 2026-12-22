#include <iostream>
using namespace std;

int main() {

  int n, divisores;

  cout << "Digite um Numero (maior ou igual a 2): " << endl;
  cin >> n;

  if(n>=2){
    divisores = 0;

    for(int i=2;i<=n/i;i++){
      if(n%i==0){
        divisores++;
      }
    }

    if(divisores==0){
      cout << "Numero Primo: " << n << endl;
    }else{
      cout << "Numero nao Primo: " << n << endl;
    }

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
