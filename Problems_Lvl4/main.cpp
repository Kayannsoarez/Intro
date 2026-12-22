#include <iostream>
#include "funcoes.hpp"
using namespace std;

int main() {

  int N, n, m, t, k, a, b, c, K;
  double x, L, r, R, A, z;

  cout << "Questao 01 -> Início" << endl;
  cout << "Digite N (maior que 0): " << endl;
  cin >> N;

  if(N>0){
    cout << "Soma: " << somaNumeros(N) << endl;
  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }
  cout << "Questao 01 <- Fim" << endl << endl;


  cout << "Questao 02 -> Início" << endl;
  cout << "Digite N (maior ou igual a 0): " << endl;
  cin >> N;

  if(N>=0){
    cout << "S: " << somaInversos(N) << endl;
  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }
  cout << "Questao 02 <- Fim" << endl << endl;


  cout << "Questao 03 -> Início" << endl;
  cout << "Digite n (maior que 0): " << endl;
  cin >> n;

  if(n>0){
    if(perfeito(n)){
      cout << "Numero Perfeito: " << n << endl;
    }else{
      cout << "Numero nao Perfeito: " << n << endl;
    }
  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }
  cout << "Questao 03 <- Fim" << endl << endl;


  cout << "Questao 04 -> Início" << endl;
  cout << "Digite N (1 a 85): " << endl;
  cin >> N;

  // acima de 85 o fatorial nao cabe em double
  if(N>=1 && N<=85){
    cout << "S: " << somaFatoriais(N) << endl;
  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }
  cout << "Questao 04 <- Fim" << endl << endl;


  cout << "Questao 05 -> Início" << endl;
  cout << "Digite o Numero de Linhas (1 a 30): " << endl;
  cin >> N;

  if(N>=1 && N<=30){
    trianguloPascal(N);
  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }
  cout << "Questao 05 <- Fim" << endl << endl;


  cout << "Questao 06 -> Início" << endl;
  cout << "Digite x (em radianos para seno e cosseno): " << endl;
  cin >> x;

  // N = 6 termos, como sugerido na atividade
  cout << "exp(x): " << exponencial(x, 6) << endl;
  cout << "sin(x): " << seno(x, 6) << endl;
  cout << "cos(x): " << cosseno(x, 6) << endl;
  cout << "Questao 06 <- Fim" << endl << endl;


  cout << "Questao 07 -> Início" << endl;
  cout << "Digite o Valor do Emprestimo: " << endl;
  cin >> L;
  cout << "Digite a Taxa de Juros ao Ano (em %): " << endl;
  cin >> r;
  cout << "Digite o Numero de Parcelas por Ano: " << endl;
  cin >> m;
  cout << "Digite o Numero de Anos: " << endl;
  cin >> t;
  cout << "Digite o Numero de Parcelas Pagas: " << endl;
  cin >> k;

  if(L>0 && r>0 && m>0 && t>0 && k>=0 && k<=m*t){
    r = r/100;
    R = pmt(L, r, m, t);
    cout << "Valor da Parcela: " << R << endl;
    cout << "Balanco do Emprestimo: " << balanco(R, r/m, m, t, k) << endl;
  }else{
    cout << "Error: Valores Invalidos" << endl;
  }
  cout << "Questao 07 <- Fim" << endl << endl;


  cout << "Questao 08 -> Início" << endl;
  cout << "Raiz de x*x - 3: " << bisection(1, 2, 0.000001, f) << endl;
  cout << "Questao 08 <- Fim" << endl << endl;


  cout << "Questao 09 -> Início" << endl;
  cout << "Digite a Area da Folha em m2: " << endl;
  cin >> A;

  if(A>0){
    caixa(A, x, z);

    if(z>0){
      cout << "Largura x: " << x << " m" << endl;
      cout << "Corte z: " << z << " m" << endl;
    }else{
      cout << "Error: Folha muito pequena para o passo de 1 mm" << endl;
    }
  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }
  cout << "Questao 09 <- Fim" << endl << endl;


  cout << "Questao 10 -> Início" << endl;
  cout << "Digite 3 Numeros para Ordenar: " << endl;
  cin >> a;
  cin >> b;
  cin >> c;

  ordenar(a, b, c);
  cout << a << " " << b << " " << c << endl;
  cout << "Questao 10 <- Fim" << endl << endl;


  cout << "Questao 11 -> Início" << endl;
  cout << "Digite o Numero N: " << endl;
  cin >> N;
  cout << "Digite o Digito K (0 a 9): " << endl;
  cin >> K;

  if(N>=0 && K>=0 && K<=9){
    cout << "Quantidade de Vezes: " << contarDigito(N, K) << endl;
  }else{
    cout << "Error: Valores Invalidos" << endl;
  }
  cout << "Questao 11 <- Fim" << endl << endl;


  cout << "Questao 12 -> Início" << endl;
  cout << "Digite o Termo Desejado (0 a 30): " << endl;
  cin >> N;

  // acima de 30 a versao recursiva fica muito lenta
  if(N>=0 && N<=30){
    cout << "Tribonacci: " << tribonacci(N) << endl;
  }else{
    cout << "Error: Digite Numero Valido." << endl;
  }
  cout << "Questao 12 <- Fim" << endl;

  return 0;
}
