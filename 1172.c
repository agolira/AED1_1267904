/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 05/12/2026
Objetivo    : ler uma sequência de 10 números inteiros, substituir por 1 cada
posição que contenha 0 ou um número negativo e imprimir cada índice de 0 a 9.
Dificuldade : facil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int *x = malloc(10 * sizeof(int));
  if (x == NULL)
    return 0;

  for (int *p = x; p < x + 10; p++) {
    if (scanf("%d", p) != 1) {
      free(x);
      return 0;
    }
    if (*p <= 0) {
      *p = 1;
    }
  }

  for (int *p = x; p < x + 10; p++) {
    printf("X[%d] = %d\n", (int)(p - x), *p);
  }

  free(x);
  return 0;
}
