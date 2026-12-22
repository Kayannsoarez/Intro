#include <iostream>
#include <cmath>
using namespace std;

int main() {

  const int n = 3;
  float x[n], y[n], normaX, normaY, Pxy, Pyx;

  cout << "Digite os " << n << " Numeros do Vetor x: " << endl;
  for(int i=0;i<n;i++){
    cin >> x[i];
  }
  cout << "Digite os " << n << " Numeros do Vetor y: " << endl;
  for(int i=0;i<n;i++){
    cin >> y[i];
  }

  normaX = 0;
  normaY = 0;
  for(int i=0;i<n;i++){
    normaX = normaX + pow(x[i],2);
    normaY = normaY + pow(y[i],2);
  }
  normaX = sqrt(normaX);
  normaY = sqrt(normaY);

  if(normaX>0 && normaY>0){
    Pxy = 0;
    Pyx = 0;

    // produto escalar com o vetor unitario da outra direcao
    for(int i=0;i<n;i++){
      Pxy = Pxy + (x[i]*(y[i]/normaY));
      Pyx = Pyx + (y[i]*(x[i]/normaX));
    }

    cout << "Projecao de x na direcao de y: " << Pxy << endl;
    cout << "Projecao de y na direcao de x: " << Pyx << endl;

  }else{
    cout << "Error: Vetor Nulo" << endl;
  }

  return 0;
}
