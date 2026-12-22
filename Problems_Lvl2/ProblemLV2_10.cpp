#include <iostream>
using namespace std;

int main() {

  int dia, hora, min, duracao;
  float custo;

  cout << "Digite o Dia da Semana (1 a 7): " << endl;
  cin >> dia;
  cout << "Digite a Hora: " << endl;
  cin >> hora;
  cout << "Digite os Minutos: " << endl;
  cin >> min;
  cout << "Digite a Duracao em Minutos: " << endl;
  cin >> duracao;

  if(dia>=1 && dia<=7 && hora>=0 && hora<=23 && min>=0 && min<=59 && duracao>0){
    if(dia==1 || dia==7){
      custo = duracao*0.15;

    }else if((hora>=8 && hora<18) || (hora==18 && min==0)){
      custo = duracao*0.40;

    }else{
      custo = duracao*0.25;
    }
    cout << "Custo da Chamada: R$ " << custo << endl;

  }else{
    cout << "Error: Valores Invalidos" << endl;
  }

  return 0;
}
