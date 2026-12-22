#include <iostream>
using namespace std;

int main() {

  // long long porque a sequencia pode passar do limite do int
  long long n;

  cout << "Digite um Numero (1 a 1000000): " << endl;
  cin >> n;

  if(n>=1 && n<=1000000){
    cout << n;

    while(n!=1){
      if(n%2==0){
        n = n/2;
      }else{
        n = (n*3)+1;
      }
      cout << " " << n;
    }
    cout << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
