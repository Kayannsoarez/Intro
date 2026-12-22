#include <iostream>
#include "funcoes.hpp"
using namespace std;

int main() {

  float p1[3], p2[4], p[6];
  float A[3][4], At[4][3], B[3][3];
  float v[3], vt[4];
  short C[3][3], resultado;

  cout << "Questao 03 -> Início" << endl;
  cout << "Digite os 3 Coeficientes de p1(x), do maior grau para o menor: " << endl;
  for(int i=0;i<3;i++){
    cin >> p1[i];
  }
  cout << "Digite os 4 Coeficientes de p2(x), do maior grau para o menor: " << endl;
  for(int i=0;i<4;i++){
    cin >> p2[i];
  }

  conv(p1, 3, p2, 4, p);

  cout << "Coeficientes de p(x): ";
  for(int i=0;i<6;i++){
    cout << p[i] << " ";
  }
  cout << endl;
  cout << "Questao 03 <- Fim" << endl << endl;


  cout << "Questao 07 -> Início" << endl;
  lerMatriz(&A[0][0], 3, 4);
  sum(&A[0][0], v, 3, 4);

  cout << "Soma das Linhas: ";
  for(int i=0;i<3;i++){
    cout << v[i] << " ";
  }
  cout << endl;
  cout << "Questao 07 <- Fim" << endl << endl;


  cout << "Questao 08 -> Início" << endl;
  lerMatriz(&A[0][0], 3, 4);
  cout << "Matriz A: " << endl;
  printMatrix(&A[0][0], 3, 4);
  cout << "Questao 08 <- Fim" << endl << endl;


  cout << "Questao 09 -> Início" << endl;
  lerMatriz(&A[0][0], 3, 4);
  transp(&A[0][0], &At[0][0], 3, 4);
  sum(&At[0][0], vt, 4, 3);

  cout << "Soma das Colunas: ";
  for(int i=0;i<4;i++){
    cout << vt[i] << " ";
  }
  cout << endl;
  cout << "Questao 09 <- Fim" << endl << endl;


  cout << "Questao 10 -> Início" << endl;
  lerMatriz(&B[0][0], 3, 3);
  cout << "Traco: " << trace(&B[0][0], 3) << endl;
  cout << "Questao 10 <- Fim" << endl << endl;


  cout << "Questao 11 -> Início" << endl;
  lerMatriz(&A[0][0], 3, 4);
  cout << "Norma de Frobenius: " << frob(&A[0][0], 3, 4) << endl;
  cout << "Questao 11 <- Fim" << endl << endl;


  cout << "Questao 12 -> Início" << endl;
  lerMatriz(&B[0][0], 3, 3);

  if(isSymmetric(&B[0][0], 3)){
    cout << "Matriz Simetrica" << endl;
  }else{
    cout << "Matriz nao Simetrica" << endl;
  }
  cout << "Questao 12 <- Fim" << endl << endl;


  cout << "Questao 13 -> Início" << endl;
  lerMatriz(&B[0][0], 3, 3);

  if(isDiagDom(&B[0][0], 3)){
    cout << "Matriz Diagonalmente Dominante" << endl;
  }else{
    cout << "Matriz nao Diagonalmente Dominante" << endl;
  }
  cout << "Questao 13 <- Fim" << endl << endl;


  cout << "Questao 14 -> Início" << endl;
  cout << "Digite o Jogo da Velha 3x3 (1 para X, -1 para O, 0 para vazio): " << endl;
  for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
      cin >> C[i][j];
    }
  }
  resultado = TicTacToe(&C[0][0]);

  if(resultado==1){
    cout << "Jogador X Ganhou!" << endl;
  }else if(resultado==-1){
    cout << "Jogador O Ganhou!" << endl;
  }else if(resultado==0){
    cout << "Empate!" << endl;
  }else{
    cout << "Error: Jogo Invalido" << endl;
  }
  cout << "Questao 14 <- Fim" << endl;

  return 0;
}
