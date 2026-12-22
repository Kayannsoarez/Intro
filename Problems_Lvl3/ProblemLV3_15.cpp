#include <iostream>
using namespace std;

long long fatorial(int n){

  if(n<=1){
    return 1;
  }else{
    return n*fatorial(n-1);
  }
}

int main() {

  int N;

  cout << "Digite um Numero (0 a 20): " << endl;
  cin >> N;

  // acima de 20 o resultado nao cabe em long long
  if(N>=0 && N<=20){
    cout << "Fatorial: " << fatorial(N) << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
