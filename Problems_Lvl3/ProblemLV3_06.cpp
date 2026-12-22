#include <iostream>
#include <cmath>
using namespace std;

int main() {

  int N = 20;
  double S1, S2, S, pi;

  S1 = 0;
  S2 = 0;

  for(int i=0;i<N;i++){
    if(i%2==0){
      S1 = S1 + 1/pow((2*i)+1,3);
    }else{
      S2 = S2 + 1/pow((2*i)+1,3);
    }
  }

  S = S1-S2;
  pi = pow(S*32, 1.0/3);

  cout << "Valor de PI: " << pi << endl;

  return 0;
}
