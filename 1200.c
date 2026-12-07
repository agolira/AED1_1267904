/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 01/12/2026
Objetivo    : processar comandos de inserção, pesquisa e listagem
nos percursos infixo, prefixo  e posfixo sobre
carateres distintos, imprimindo n existe ou n nao existe nas
pesquisas e os elementos separados por um espaço nas listagens.
Dificuldade : medio.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct reg {
  char chave;
  struct reg *esq;
  struct reg *dir;
} no;

no *criarNo(char c) {
  no *novo = malloc(sizeof(no));
  if (novo != NULL) {
    novo->chave = c;
    novo->esq = NULL;
    novo->dir = NULL;
  }
  return novo;
}

void inserir(no **r, char c) {
  if (*r == NULL) {
    *r = criarNo(c);
  } else if (c < (*r)->chave) {
    inserir(&((*r)->esq), c);
  } else if (c > (*r)->chave) {
    inserir(&((*r)->dir), c);
  }
}

int buscar(no *r, char c) {
  if (r == NULL)
    return 0;
  if (r->chave == c)
    return 1;
  if (c < r->chave)
    return buscar(r->esq, c);
  return buscar(r->dir, c);
}

void infixa(no *r, int *primeiro) {
  if (r == NULL)
    return;
  infixa(r->esq, primeiro);
  if (!(*primeiro))
    printf(" ");
  printf("%c", r->chave);
  *primeiro = 0;
  infixa(r->dir, primeiro);
}

void prefixa(no *r, int *primeiro) {
  if (r == NULL)
    return;
  if (!(*primeiro))
    printf(" ");
  printf("%c", r->chave);
  *primeiro = 0;
  prefixa(r->esq, primeiro);
  prefixa(r->dir, primeiro);
}

void posfixa(no *r, int *primeiro) {
  if (r == NULL)
    return;
  posfixa(r->esq, primeiro);
  posfixa(r->dir, primeiro);
  if (!(*primeiro))
    printf(" ");
  printf("%c", r->chave);
  *primeiro = 0;
}

void liberar(no *r) {
  if (r == NULL)
    return;
  liberar(r->esq);
  liberar(r->dir);
  free(r);
}

int main(void) {
  no *raiz = NULL;
  char cmd[15];
  char elem;

  while (scanf(" %14s", cmd) == 1) {
    if (strcmp(cmd, "I") == 0) {
      if (scanf(" %c", &elem) == 1) {
        inserir(&raiz, elem);
      }
    } else if (strcmp(cmd, "P") == 0) {
      if (scanf(" %c", &elem) == 1) {
        if (buscar(raiz, elem)) {
          printf("%c existe\n", elem);
        } else {
          printf("%c nao existe\n", elem);
        }
      }
    } else if (strcmp(cmd, "INFIXA") == 0) {
      int primeiro = 1;
      infixa(raiz, &primeiro);
      printf("\n");
    } else if (strcmp(cmd, "PREFIXA") == 0) {
      int primeiro = 1;
      prefixa(raiz, &primeiro);
      printf("\n");
    } else if (strcmp(cmd, "POSFIXA") == 0) {
      int primeiro = 1;
      posfixa(raiz, &primeiro);
      printf("\n");
    }
  }

  liberar(raiz);
  return 0;
}
