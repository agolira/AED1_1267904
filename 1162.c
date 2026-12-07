/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 01/12/2026
Objetivo    : criar uma rotina que descide para um dado trem com um determinado
número de vagões, o número de trocas entre trens adjacentes que são necessárias
para que o  trem fique ordenado.
Dificuldade : medio.
Uso de IA : nao.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main(void) {
  int n;
  if (scanf("%d", &n) != 1)
    return 0;

  while (n--) {
    int l;
    if (scanf("%d", &l) != 1)
      break;

    int vagoes[55];
    for (int i = 0; i < l; i++) {
      scanf("%d", &vagoes[i]);
    }

    int trocas = 0;
    for (int i = 0; i < l - 1; i++) {
      for (int j = 0; j < l - 1 - i; j++) {
        if (vagoes[j] > vagoes[j + 1]) {
          int aux = vagoes[j];
          vagoes[j] = vagoes[j + 1];
          vagoes[j + 1] = aux;
          trocas++;
        }
      }
    }

    printf("Optimal train swapping takes %d swaps.\n", trocas);
  }

  return 0;
}
