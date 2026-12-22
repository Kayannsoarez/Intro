#include <iostream>
#include "funcoes.hpp"
using namespace std;

int main() {

  float notas[20], coef[3], v5[5], v[10], x[10], y[10];
  float x0, x1, dx, xi, a0, a1;

  cout << "Questao 04 -> Início" << endl;

  cout << endl << "Item a) Media" << endl;
  cout << "Digite as Notas dos 20 Alunos: " << endl;
  for(int i=0;i<20;i++){
    cin >> notas[i];
  }
  cout << "Media da Turma: " << mean(notas, 20) << endl;


  // usa as mesmas notas do item a
  cout << endl << "Item b) Desvio Padrao" << endl;
  cout << "Desvio Padrao da Turma: " << stddev(notas, 20) << endl;


  cout << endl << "Item c) Polinomio do 2 grau" << endl;
  cout << "Digite os Coeficientes a2, a1 e a0: " << endl;
  for(int i=0;i<3;i++){
    cin >> coef[i];
  }
  cout << "Digite x0: " << endl;
  cin >> x0;
  cout << "Digite x1 (maior que x0): " << endl;
  cin >> x1;

  if(x1>x0){
    dx = (x1-x0)/10;

    for(int i=0;i<=10;i++){
      xi = x0+(i*dx);
      cout << "p(" << xi << ") = " << polyval(coef, 2, xi) << endl;
    }
  }else{
    cout << "Error: x1 deve ser maior que x0" << endl;
  }


  cout << endl << "Item d) Inverter Vetor" << endl;
  cout << "Digite 5 Numeros: " << endl;
  for(int i=0;i<5;i++){
    cin >> v5[i];
  }
  flip(v5, 5);

  cout << "Vetor Invertido: ";
  for(int i=0;i<5;i++){
    cout << v5[i] << " ";
  }
  cout << endl;


  cout << endl << "Item e) Soma" << endl;
  cout << "Digite 10 Numeros: " << endl;
  for(int i=0;i<10;i++){
    cin >> v[i];
  }
  cout << "Soma: " << sum(v, 10) << endl;


  cout << endl << "Item f) Produto Escalar" << endl;
  cout << "Digite os 10 Numeros de X: " << endl;
  for(int i=0;i<10;i++){
    cin >> x[i];
  }
  cout << "Digite os 10 Numeros de Y: " << endl;
  for(int i=0;i<10;i++){
    cin >> y[i];
  }
  cout << "Produto Escalar: " << sumprod(x, y, 10) << endl;


  cout << endl << "Item g) Soma dos Quadrados" << endl;
  cout << "Digite 10 Numeros: " << endl;
  for(int i=0;i<10;i++){
    cin >> v[i];
  }
  cout << "Soma dos Quadrados: " << sqrsum(v, 10) << endl;


  cout << endl << "Item h) Ajuste Linear" << endl;
  // p(x) = 3x + 2
  float p[] = {3, 2};
  float xh[] = {-1, 0, 1, 2, 3, 4, 5, 6, 7, 8};
  float yh[10];

  for(int i=0;i<10;i++){
    yh[i] = polyval(p, 1, xh[i]);
  }
  linearfit(xh, yh, 10, a0, a1);

  cout << "a0: " << a0 << endl;
  cout << "a1: " << a1 << endl;

  cout << endl << "Questao 04 <- Fim" << endl;

  return 0;
}
