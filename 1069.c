/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 01/12/2026
Objetivo    : imprimir a quantidade de diamantes a serem extraidos.
Dificuldade : facil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAX 1010

int main(void) {
  int n;
  char linha[MAX];
  char pilha[MAX];

  if (scanf("%d", &n) != 1)
    return 0;

  int ch;
  while ((ch = getchar()) != '\n' && ch != EOF)
    ;

  while (n--) {
    if (fgets(linha, MAX, stdin) == NULL)
      break;

    int topo = 0;
    int diamantes = 0;

    for (int i = 0; linha[i] != '\0'; i++) {
      if (linha[i] == '<') {
        pilha[topo++] = '<';
      } else if (linha[i] == '>' && topo > 0) {
        topo--;
        diamantes++;
      }
    }

    printf("%d\n", diamantes);
  }

  return 0;
}
