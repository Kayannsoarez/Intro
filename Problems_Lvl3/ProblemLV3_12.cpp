#include <iostream>
#include <cmath>
using namespace std;

int main() {

  double r, x, raio, h, V, Vmax, xmax;

  cout << "Digite o Raio do Circulo: " << endl;
  cin >> r;

  if(r>0){
    Vmax = 0;
    xmax = 0;

    // x eh o comprimento do arco retirado, menor que a circunferencia
    for(int i=1;i*0.01<2*M_PI*r;i++){
      x = i*0.01;
      raio = ((2*M_PI*r)-x)/(2*M_PI);
      h = sqrt(pow(r,2)-pow(raio,2));
      V = (M_PI*pow(raio,2)*h)/3;

      if(V>Vmax){
        Vmax = V;
        xmax = x;
      }
    }

    cout << "Comprimento x: " << xmax << endl;
    cout << "Volume Maximo: " << Vmax << endl;

  }else{
    cout << "Error: Raio deve ser maior que 0" << endl;
  }

  return 0;
}
