#include <iostream>
using namespace std;

int main() {

  int n, num, cont;

  cout << "Digite um Numero (maior ou igual a 2): " << endl;
  cin >> n;

  if(n>=2){
    num = n;
    cout << n << " =";

    for(int i=2;i<=num/i;i++){
      cont = 0;

      while(num%i==0){
        num = num/i;
        cont++;
      }

      if(cont>0){
        cout << " " << i << "(" << cont << ")";
      }
    }

    // o que sobrou maior que 1 eh o ultimo fator primo
    if(num>1){
      cout << " " << num << "(1)";
    }
    cout << endl;

  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }

  return 0;
}
