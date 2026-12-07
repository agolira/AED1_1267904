/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1110
Data        : 01/12/2026
Objetivo    :Simular o processo de descartar a carta do topo de um baralho
ordenado.
Dificuldade : medio - dificil
Uso de IA   : nao.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct celula {
  int numero;
  struct celula *prx;
} cel;

void enfileirar(cel **inicio, cel **fim, int num) {
  cel *novo = malloc(sizeof(cel));
  if (novo == NULL)
    return;

  novo->numero = num;
  novo->prx = NULL;

  if (*inicio == NULL) {
    *inicio = *fim = novo;
  } else {
    (*fim)->prx = novo;
    *fim = novo;
  }
}

int desenfileirar(cel **inicio, cel **fim) {
  cel *alvo = *inicio;
  int valor = alvo->numero;

  *inicio = alvo->prx;
  if (*inicio == NULL) {
    *fim = NULL;
  }

  free(alvo);
  return valor;
}

void moverParaBase(cel **inicio, cel **fim) {
  if (*inicio == NULL || (*inicio)->prx == NULL)
    return;

  cel *aux = *inicio;
  *inicio = aux->prx;
  aux->prx = NULL;

  (*fim)->prx = aux;
  *fim = aux;
}

int main(void) {
  int n;

  while (scanf("%d", &n) == 1 && n != 0) {
    cel *inicio = NULL, *fim = NULL;

    for (int i = 1; i <= n; i++) {
      enfileirar(&inicio, &fim, i);
    }

    printf("Discarded cards:");
    for (int cont = n; cont >= 2; cont--) {
      int descartada = desenfileirar(&inicio, &fim);
      printf(cont == n ? " %d" : ", %d", descartada);
      moverParaBase(&inicio, &fim);
    }

    printf("\nRemaining card: %d\n", inicio->numero);
    desenfileirar(&inicio, &fim);
  }

  return 0;
}
