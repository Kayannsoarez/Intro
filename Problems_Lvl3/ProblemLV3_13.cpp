#include <iostream>
using namespace std;

long long fibonacci(int n){

  long long a, b, prox;

  a = 1;
  b = 1;

  for(int i=3;i<=n;i++){
    prox = a+b;
    a = b;
    b = prox;
  }

  return b;
}

int main() {

  int n;

  cout << "Digite o Termo Desejado (1 a 92): " << endl;
  cin >> n;

  // acima de 92 o resultado nao cabe em long long
  if(n>0 && n<=92){
    cout << "Fibonacci: " << fibonacci(n) << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
