/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 05/12/2026
Objetivo    : imprimir para cada valor uma matriz de ordem N.
Dificuldade : facil.
Uso de IA : nao.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int n;

  while (scanf("%d", &n) == 1 && n != 0) {
    int **m = malloc(n * sizeof(int *));
    if (m == NULL)
      return 0;

    for (int i = 0; i < n; i++) {
      m[i] = malloc(n * sizeof(int));
      if (m[i] == NULL)
        return 0;

      for (int j = 0; j < n; j++) {
        m[i][j] = 1 << (i + j);
      }
    }

    int maior = m[n - 1][n - 1];
    int t = 0;
    while (maior > 0) {
      maior /= 10;
      t++;
    }

    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (j > 0) {
          printf(" ");
        }
        printf("%*d", t, m[i][j]);
      }
      printf("\n");
    }
    printf("\n");

    for (int i = 0; i < n; i++) {
      free(m[i]);
    }
    free(m);
  }

  return 0;
}
