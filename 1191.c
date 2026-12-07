/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 01/12/2026
Objetivo    : ler pares de cadeias de carateres até ao fim do ficheiro,
onde cada par representa os percursos prefixo e infixo de uma árvore binária
, e imprimir o percurso posfixo.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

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
  char pre[30], in[30];

  while (scanf("%29s %29s", pre, in) == 2) {
    int n = strlen(pre);
    posfixa(pre, in, n);
    printf("\n");
  }

  return 0;
}
