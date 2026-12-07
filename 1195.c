/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 01/12/2026
Objetivo    : er C casos de teste, inserir N números inteiros distintos em
uma Árvore Binária de Busca na ordem exata em que são fornecidos e imprimir os
percursos prefixo (pré-ordem), infixo (em-ordem) e posfixo (pós-ordem).
Dificuldade : dificil.
Uso de IA   : nao.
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

void prefixo(no *r) {
  if (r == NULL)
    return;
  printf(" %d", r->chave);
  prefixo(r->esq);
  prefixo(r->dir);
}

void infixo(no *r) {
  if (r == NULL)
    return;
  infixo(r->esq);
  printf(" %d", r->chave);
  infixo(r->dir);
}

void posfixo(no *r) {
  if (r == NULL)
    return;
  posfixo(r->esq);
  posfixo(r->dir);
  printf(" %d", r->chave);
}

void liberar(no *r) {
  if (r == NULL)
    return;
  liberar(r->esq);
  liberar(r->dir);
  free(r);
}

int main(void) {
  int c;
  if (scanf("%d", &c) != 1)
    return 0;

  for (int caso = 1; caso <= c; caso++) {
    int n, valor;
    scanf("%d", &n);

    no *raiz = NULL;
    for (int i = 0; i < n; i++) {
      scanf("%d", &valor);
      inserir(&raiz, valor);
    }

    printf("Case %d:\n", caso);

    printf("Pre.:");
    prefixo(raiz);
    printf("\n");

    printf("In..:");
    infixo(raiz);
    printf("\n");

    printf("Post:");
    posfixo(raiz);
    printf("\n\n");

    liberar(raiz);
  }

  return 0;
}
