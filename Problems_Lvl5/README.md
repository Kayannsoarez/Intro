# Nível 5: Vetores

| Questão | O que faz |
|---|---|
| [1](ProblemLV5_01.cpp) | Separa os números pares e ímpares em dois vetores |
| [2](ProblemLV5_02.cpp) | Retira os nulos e negativos de um vetor |
| [3](ProblemLV5_03.cpp) | Intercala um vetor com outro em ordem inversa |

## Questão 4

As funções são declaradas em [funcoes.hpp](funcoes.hpp), implementadas em
[funcoes.cpp](funcoes.cpp) e usadas em [main.cpp](main.cpp).

| Item | Função | O que faz |
|---|---|---|
| a | `mean` | Calcula a média |
| b | `stddev` | Calcula o desvio padrão |
| c | `polyval` | Calcula o valor de um polinômio |
| d | `flip` | Inverte um vetor |
| e | `sum` | Soma os elementos |
| f | `sumprod` | Calcula o produto escalar |
| g | `sqrsum` | Soma os quadrados dos elementos |
| h | `linearfit` | Faz o ajuste de uma reta |

## Como executar

Questões 1 a 3:

```bash
g++ ProblemLV5_01.cpp -o problemLV5_01
./problemLV5_01
```

Questão 4:

```bash
g++ main.cpp funcoes.cpp -o main
./main
```
