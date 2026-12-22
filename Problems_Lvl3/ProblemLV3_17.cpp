#include <iostream>
using namespace std;

long long inverter(int n, long long invert){

  if(n==0){
    return invert;
  }else{
    return inverter(n/10, (invert*10)+(n%10));
  }
}

int main() {

  int N;

  cout << "Digite um Numero Inteiro: " << endl;
  cin >> N;

  cout << "Numero Invertido: " << inverter(N, 0) << endl;

  return 0;
}
