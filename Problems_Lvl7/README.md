# Nível 7: Strings

O programa lê as palavras do arquivo [input.txt](input.txt) e aplica cada item a elas.
As funções são declaradas em [funcoes.hpp](funcoes.hpp), implementadas em
[funcoes.cpp](funcoes.cpp) e usadas em [main.cpp](main.cpp).

| Item | Função | O que faz |
|---|---|---|
| a | `reverse` | Inverte uma palavra |
| b | `isPalindrome` | Diz se uma palavra é palíndroma |
| c | `repeat` | Repete uma palavra n vezes |
| d | `isComposite` | Diz se uma palavra é composta com hífen |
| e | `isReflexive` | Diz se uma palavra é um verbo reflexivo |
| f | `letterHistogram` | Conta as letras de A a Z |
| g | `encode` | Codifica uma mensagem usando uma matriz de duas linhas |
| h | `encrypt` | Codifica uma mensagem com uma senha usando ou-exclusivo |

## Como executar

```bash
g++ main.cpp funcoes.cpp -o main
./main
```

A saída é longa. Para salvar em um arquivo, use `./main > saida.txt`.
