# Nível 6: Vetores e matrizes

| Questão | O que faz |
|---|---|
| [1](ProblemLV6_01.cpp) | Calcula a norma p de um vetor |
| [2](ProblemLV6_02.cpp) | Desloca um vetor para a esquerda e para a direita |
| [4](ProblemLV6_04.cpp) | Calcula o vetor unitário |
| [5](ProblemLV6_05.cpp) | Calcula a projeção de um vetor na direção de outro |
| [6](ProblemLV6_06.cpp) | Calcula a projeção na direção ortogonal a outro vetor |

## Questões 3 e 7 a 14

As funções são declaradas em [funcoes.hpp](funcoes.hpp), implementadas em
[funcoes.cpp](funcoes.cpp) e usadas em [main.cpp](main.cpp).

| Questão | Função | O que faz |
|---|---|---|
| 3 | `conv` | Multiplica dois polinômios |
| 7 | `sum` | Soma cada linha de uma matriz |
| 8 | `printMatrix` | Mostra uma matriz |
| 9 | `transp` | Calcula a matriz transposta |
| 10 | `trace` | Calcula o traço de uma matriz |
| 11 | `frob` | Calcula a norma de Frobenius |
| 12 | `isSymmetric` | Diz se uma matriz é simétrica |
| 13 | `isDiagDom` | Diz se uma matriz é diagonalmente dominante |
| 14 | `TicTacToe` | Diz o resultado de um jogo da velha |

## Como executar

Questões 1, 2, 4, 5 e 6:

```bash
g++ ProblemLV6_01.cpp -o problemLV6_01
./problemLV6_01
```

Questões 3 e 7 a 14:

```bash
g++ main.cpp funcoes.cpp -o main
./main
```
