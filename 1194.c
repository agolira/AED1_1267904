/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 01/12/2026
Objetivo    :  por duas cadeias de carateres distintas representando os
percursos prefixo e infixo, e imprimir o percurso posfixo.
correspondente. Dificuldade : medio.
Uso de IA : nao.
-------------------------------------------------------------------------- */

#include <stdio.h>

void posfixa(char *pre, char *in, int n) {
  if (n <= 0) {
    return;
  }

  char raiz = pre[0];

  int pos = 0;
  while (in[pos] != raiz) {
    pos++;
  }

  int tamEsq = pos;
  int tamDir = n - 1 - tamEsq;

  posfixa(pre + 1, in, tamEsq);
  posfixa(pre + 1 + tamEsq, in + pos + 1, tamDir);
  printf("%c", raiz);
}

int main(void) {
  int c;
  if (scanf("%d", &c) != 1)
    return 0;

  while (c--) {
    int n;
    char pre[60], in[60];

    if (scanf("%d %s %s", &n, pre, in) != 3)
      break;

    posfixa(pre, in, n);
    printf("\n");
  }

  return 0;
}
