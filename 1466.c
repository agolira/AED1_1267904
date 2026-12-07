/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1446
Data        : 01/12/2026
Objetivo    : ler C casos de teste, inserir N inteiros
distintos e não negativos numa ABP pela ordem em que surgem
na entrada e imprimir o percurso por nível da árvore.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct reg {
  int chave;
  struct reg *esq;
  struct reg *dir;
} no;

no *criarNo(int valor) {
  no *novo = malloc(sizeof(no));
  if (novo != NULL) {
    novo->chave = valor;
    novo->esq = NULL;
    novo->dir = NULL;
  }
  return novo;
}

void inserir(no **r, int valor) {
  if (*r == NULL) {
    *r = criarNo(valor);
  } else if (valor < (*r)->chave) {
    inserir(&((*r)->esq), valor);
  } else {
    inserir(&((*r)->dir), valor);
  }
}

void porNivel(no *r) {
  if (r == NULL)
    return;

  no *fila[505];
  int ini = 0, fim = 0;

  fila[fim++] = r;

  while (ini < fim) {
    no *atual = fila[ini++];

    if (ini > 1) {
      printf(" ");
    }
    printf("%d", atual->chave);

    if (atual->esq != NULL) {
      fila[fim++] = atual->esq;
    }
    if (atual->dir != NULL) {
      fila[fim++] = atual->dir;
    }
  }
  printf("\n");
}

void libertar(no *r) {
  if (r == NULL)
    return;
  libertar(r->esq);
  libertar(r->dir);
  free(r);
}

int main(void) {
  int c;
  if (scanf("%d", &c) != 1)
    return 0;

  for (int caso = 1; caso <= c; caso++) {
    int n, valor;
    if (scanf("%d", &n) != 1)
      break;

    no *raiz = NULL;
    for (int i = 0; i < n; i++) {
      scanf("%d", &valor);
      inserir(&raiz, valor);
    }

    printf("Case %d:\n", caso);
    porNivel(raiz);
    printf("\n");

    libertar(raiz);
  }

  return 0;
}
