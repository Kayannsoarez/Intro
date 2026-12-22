#include <iostream>
using namespace std;

int fibonacci(int n){

  if(n<=1){
    return n;
  }else{
    return fibonacci(n-1)+fibonacci(n-2);
  }
}

int main() {

  int N;

  cout << "Digite o Termo Desejado (0 a 40): " << endl;
  cin >> N;

  // acima de 40 a versao recursiva fica muito lenta
  if(N>=0 && N<=40){
    cout << "Fibonacci: " << fibonacci(N) << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
