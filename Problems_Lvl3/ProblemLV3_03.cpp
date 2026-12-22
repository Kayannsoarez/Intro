#include <iostream>
using namespace std;

int main() {

  int x, y, resto;

  cout << "Digite X: " << endl;
  cin >> x;
  cout << "Digite Y (menor que X): " << endl;
  cin >> y;

  if(y>0 && x>y){
    resto = x%y;

    while(resto!=0){
      x = y;
      y = resto;
      resto = x%y;
    }
    cout << "MDC: " << y << endl;

  }else{
    cout << "Error: Valores Invalidos (X > Y > 0)" << endl;
  }

  return 0;
}
