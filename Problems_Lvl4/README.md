# Nível 4: Biblioteca própria de funções

As funções são declaradas em [funcoes.hpp](funcoes.hpp), implementadas em
[funcoes.cpp](funcoes.cpp) e usadas em [main.cpp](main.cpp).

| Questão | Função | O que faz |
|---|---|---|
| 1 | `somaNumeros` | Soma os números de 1 a N |
| 2 | `somaInversos` | Soma 1 + 1/2 + 1/3 + ... + 1/N |
| 3 | `perfeito` | Diz se um número é perfeito |
| 4 | `fatorial`, `somaFatoriais` | Calcula a série 1!/2! + 3!/4! + 5!/6! + ... |
| 5 | `trianguloPascal` | Mostra as N primeiras linhas do triângulo de Pascal |
| 6 | `exponencial`, `seno`, `cosseno` | Aproxima as funções por séries de MacLaurin |
| 7 | `pmt`, `balanco` | Calcula a parcela e o saldo de um empréstimo |
| 8 | `bisection` | Encontra a raiz de uma função pelo método da bisseção |
| 9 | `caixa` | Encontra o corte que dá o maior volume a uma caixa |
| 10 | `ordenar` | Ordena três números por referência |
| 11 | `contarDigito` | Conta quantas vezes um dígito aparece em um número |
| 12 | `tribonacci` | Calcula um termo da sequência de tribonacci |

## Como executar

```bash
g++ main.cpp funcoes.cpp -o main
./main
```
