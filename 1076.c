/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 01/12/2026
Objetivo    : calcular o mínimo de movimentos para percorrer todas as linhas sem
levantar a caneta e voltar a N.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAX 50

int adj[MAX][MAX];
int visitado[MAX];

int dfs(int u) {
  visitado[u] = 1;
  int movimentos = 0;

  for (int i = 0; i < MAX; i++) {
    if (adj[u][i] && !visitado[i]) {
      movimentos += 2 + dfs(i);
    }
  }

  return movimentos;
}

int main(void) {
  int t;
  if (scanf("%d", &t) != 1)
    return 0;

  while (t--) {
    int inicio, v, a;
    if (scanf("%d", &inicio) != 1)
      break;
    if (scanf("%d %d", &v, &a) != 2)
      break;

    for (int i = 0; i < MAX; i++) {
      visitado[i] = 0;
      for (int j = 0; j < MAX; j++) {
        adj[i][j] = 0;
      }
    }

    for (int i = 0; i < a; i++) {
      int u, w;
      scanf("%d %d", &u, &w);
      adj[u][w] = 1;
      adj[w][u] = 1;
    }

    printf("%d\n", dfs(inicio));
  }

  return 0;
}
