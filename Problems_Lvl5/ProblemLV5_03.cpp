#include <iostream>
using namespace std;

int main() {

  // para testar com menos numeros, basta mudar o valor de N
  const int N = 100;
  int V1[N], V2[N], V3[2*N];

  cout << "Digite os " << N << " Numeros de V1: " << endl;
  for(int i=0;i<N;i++){
    cin >> V1[i];
  }

  cout << "Digite os " << N << " Numeros de V2: " << endl;
  for(int i=0;i<N;i++){
    cin >> V2[i];
  }

  for(int i=0;i<N;i++){
    V3[2*i] = V1[i];
    V3[(2*i)+1] = V2[N-1-i];
  }

  cout << "V3: ";
  for(int i=0;i<2*N;i++){
    cout << V3[i] << " ";
  }
  cout << endl;

  return 0;
}
