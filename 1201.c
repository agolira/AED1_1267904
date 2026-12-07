/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 01/12/2026
Objetivo    : determinar valores existentes e listar a arvore nos percursos
infixo prefixo e posfixo.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
  } else if (valor > (*r)->chave) {
    inserir(&((*r)->dir), valor);
  }
}

int buscar(no *r, int valor) {
  if (r == NULL)
    return 0;
  if (r->chave == valor)
    return 1;
  if (valor < r->chave)
    return buscar(r->esq, valor);
  return buscar(r->dir, valor);
}

void remover(no **r, int valor) {
  if (*r == NULL) {
    return;
  }

  if (valor < (*r)->chave) {
    remover(&((*r)->esq), valor);
  } else if (valor > (*r)->chave) {
    remover(&((*r)->dir), valor);
  } else {
    no *alvo = *r;
    if (alvo->esq == NULL) {
      *r = alvo->dir;
      free(alvo);
    } else if (alvo->dir == NULL) {
      *r = alvo->esq;
      free(alvo);
    } else {
      no *ant = alvo->esq;
      while (ant->dir != NULL) {
        ant = ant->dir;
      }
      alvo->chave = ant->chave;
      remover(&(alvo->esq), ant->chave);
    }
  }
}

void infixa(no *r, int *primeiro) {
  if (r == NULL)
    return;
  infixa(r->esq, primeiro);
  if (!(*primeiro))
    printf(" ");
  printf("%d", r->chave);
  *primeiro = 0;
  infixa(r->dir, primeiro);
}

void prefixa(no *r, int *primeiro) {
  if (r == NULL)
    return;
  if (!(*primeiro))
    printf(" ");
  printf("%d", r->chave);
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
  printf("%d", r->chave);
  *primeiro = 0;
}

void libertar(no *r) {
  if (r == NULL)
    return;
  libertar(r->esq);
  libertar(r->dir);
  free(r);
}

int main(void) {
  no *raiz = NULL;
  char cmd[15];
  int elem;

  while (scanf(" %14s", cmd) == 1) {
    if (strcmp(cmd, "I") == 0) {
      if (scanf("%d", &elem) == 1) {
        inserir(&raiz, elem);
      }
    } else if (strcmp(cmd, "R") == 0) {
      if (scanf("%d", &elem) == 1) {
        remover(&raiz, elem);
      }
    } else if (strcmp(cmd, "P") == 0) {
      if (scanf("%d", &elem) == 1) {
        if (buscar(raiz, elem)) {
          printf("%d existe\n", elem);
        } else {
          printf("%d nao existe\n", elem);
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

  libertar(raiz);
  return 0;
}
