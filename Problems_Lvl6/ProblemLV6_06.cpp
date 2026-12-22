#include <iostream>
#include <cmath>
using namespace std;

int main() {

  const int n = 3;
  double x[n], y[n], normaX, normaY, escalarX, escalarY, Pxy, Pyx;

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
    escalarX = 0;
    escalarY = 0;

    for(int i=0;i<n;i++){
      escalarX = escalarX + (x[i]*(y[i]/normaY));
      escalarY = escalarY + (y[i]*(x[i]/normaX));
    }

    // norma do que sobra ao retirar a parte na direcao do outro vetor
    Pxy = 0;
    Pyx = 0;
    for(int i=0;i<n;i++){
      Pxy = Pxy + pow(x[i]-(escalarX*(y[i]/normaY)),2);
      Pyx = Pyx + pow(y[i]-(escalarY*(x[i]/normaX)),2);
    }
    Pxy = sqrt(Pxy);
    Pyx = sqrt(Pyx);

    cout << "Projecao de x na direcao ortogonal a y: " << Pxy << endl;
    cout << "Projecao de y na direcao ortogonal a x: " << Pyx << endl;

  }else{
    cout << "Error: Vetor Nulo" << endl;
  }

  return 0;
}
