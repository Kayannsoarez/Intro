#include <iostream>  // Biblioteca de E/S na tela
#include <algorithm> // Biblioteca de algoritmos
#include <fstream>   // Biblioteca de E/S para arquivos
#include <iterator>  // Biblioteca para iterar sobre conteineres (e.g., vector)
#include <vector>    // Biblioteca para vetores dinamicos
#include <string>    // Biblioteca de strings
using namespace std;

// Criterios de aprovacao
const float MEDIA_APROVACAO = 7;
const float MEDIA_FINAL = 4;
const int FREQ_MINIMA = 75;

// Cria a estrutura Aluno
struct Aluno {
  unsigned int matricula;
  float notas[2];
  unsigned short freq;
};

// Cria a estrutura Resultado
struct Resultado {
  unsigned int matricula;
  float media;
  string situacao;
};

// Funcao para ler a estrutura aluno usando, por exemplo, cin
istream& operator>>(istream &in, Aluno& a) {
  in >> a.matricula >> a.notas[0] >> a.notas[1] >> a.freq;
  return in;
}

float calcularMedia(Aluno a){
  return (a.notas[0]+a.notas[1])/2;
}

string calcularSituacao(Aluno a){

  float media = calcularMedia(a);

  if(a.freq<FREQ_MINIMA){
    return "Reprovado por falta";
  }else if(media>=MEDIA_APROVACAO){
    return "Aprovado por média";
  }else if(media>=MEDIA_FINAL){
    return "Avaliação Final";
  }else{
    return "Reprovado por média";
  }
}

void imprimirTurma(vector<Aluno> &turma){

  int n = turma.size();

  cout << "********************************************\n";
  cout << "Matric.\tNota 1\tNota 2\tFreq\n";
  cout << "********************************************\n";
  for(int i=0;i<n;i++){
    cout << turma[i].matricula << "\t"
         << turma[i].notas[0] << "\t"
         << turma[i].notas[1] << "\t"
         << turma[i].freq << endl;
  }
  cout << "********************************************\n";
}

void imprimirResultados(Resultado *r, int n){

  cout << "********************************************\n";
  cout << "Matric.\tMedia\tSituacao\n";
  cout << "********************************************\n";
  for(int i=0;i<n;i++){
    cout << r[i].matricula << "\t"
         << r[i].media << "\t"
         << r[i].situacao << endl;
  }
  cout << "********************************************\n";
}

// percentual de alunos em uma situacao
float percentual(Resultado *r, int n, string situacao){

  int cont = 0;

  for(int i=0;i<n;i++){
    if(r[i].situacao==situacao){
      cont++;
    }
  }

  return (100.0*cont)/n;
}

int main() {

  // Abre o arquivo com os dados
  fstream in("alunos.txt");
  // Le o arquivo inteiro para um vetor dinamico
  vector<Aluno> turma;

  if(in.is_open()){
    copy(istream_iterator<Aluno>(in), istream_iterator<Aluno>(), back_inserter(turma));
  }else{
    cout << "Não foi possível ler o arquivo de entrada.\n";
    return -1;
  }
  // Fecha o arquivo de entrada
  in.close();

  int n = turma.size();

  if(n==0){
    cout << "Error: Arquivo sem Alunos" << endl;
    return -1;
  }

  // Imprime cada aluno
  imprimirTurma(turma);


  // Item a -> ordena a turma pela matricula
  for(int i=0;i<n-1;i++){
    for(int j=0;j<n-1-i;j++){
      if(turma[j].matricula>turma[j+1].matricula){
        swap(turma[j], turma[j+1]);
      }
    }
  }
  imprimirTurma(turma);


  // Item b -> cria e preenche o vetor de resultados
  Resultado *resultados = new Resultado[n];

  for(int i=0;i<n;i++){
    resultados[i].matricula = turma[i].matricula;
    resultados[i].media = calcularMedia(turma[i]);
    resultados[i].situacao = calcularSituacao(turma[i]);
  }


  // Item c -> ordena os resultados da maior para a menor media
  for(int i=0;i<n-1;i++){
    for(int j=0;j<n-1-i;j++){
      if(resultados[j].media<resultados[j+1].media){
        swap(resultados[j], resultados[j+1]);
      }
    }
  }
  imprimirResultados(resultados, n);


  // Item d -> ordena a turma da maior para a menor media
  float media1, media2;

  for(int i=0;i<n-1;i++){
    for(int j=0;j<n-1-i;j++){
      media1 = calcularMedia(turma[j]);
      media2 = calcularMedia(turma[j+1]);

      if(media1<media2){
        swap(turma[j], turma[j+1]);
      }
    }
  }
  imprimirTurma(turma);


  // Item e -> estatisticas da turma
  float soma = 0;

  for(int i=0;i<n;i++){
    soma = soma + resultados[i].media;
  }
  cout << "Media da Turma: " << soma/n << endl;

  cout << "Aprovado por média: " << percentual(resultados, n, "Aprovado por média") << "%" << endl;
  cout << "Avaliação Final: " << percentual(resultados, n, "Avaliação Final") << "%" << endl;
  cout << "Reprovado por média: " << percentual(resultados, n, "Reprovado por média") << "%" << endl;
  cout << "Reprovado por falta: " << percentual(resultados, n, "Reprovado por falta") << "%" << endl;

  // o vetor esta ordenado: a maior media esta no inicio e a menor no fim
  cout << "Maior Media (" << resultados[0].media << "): ";
  for(int i=0;i<n;i++){
    if(resultados[i].media==resultados[0].media){
      cout << resultados[i].matricula << " ";
    }
  }
  cout << endl;

  cout << "Menor Media (" << resultados[n-1].media << "): ";
  for(int i=0;i<n;i++){
    if(resultados[i].media==resultados[n-1].media){
      cout << resultados[i].matricula << " ";
    }
  }
  cout << endl;

  // libera a memoria criada com new
  delete[] resultados;

  return 0;
}
