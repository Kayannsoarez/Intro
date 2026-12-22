# Nível 9: Ponteiros e alocação dinâmica

O programa lê 10 vetores do arquivo [cin.txt](cin.txt). Cada item usa o próximo vetor
do arquivo, então os cinco itens são executados duas vezes.
As funções são declaradas em [funcoes.hpp](funcoes.hpp), implementadas em
[funcoes.cpp](funcoes.cpp) e usadas em [main.cpp](main.cpp).

| Item | Função | O que faz |
|---|---|---|
| a | `printVector` | Mostra um vetor |
| b | `bubbleSort` | Ordena um vetor pelo método da bolha |
| c e d | `readySort` | Ordena um vetor com a função `sort` do C++ |
| e | `isPositive` | Marca quais números são positivos |

No arquivo, cada tamanho N vem seguido de N x N números.

## Como executar

```bash
g++ main.cpp funcoes.cpp -o main
./main
```
