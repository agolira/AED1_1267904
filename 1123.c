/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 01/12/2026
Objetivo    : determinar o custo minimo para chegar ao destino.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAX 255
#define INF 1000000000

int grafo[MAX][MAX];
int dist[MAX];
int visitado[MAX];

int dijkstra(int n, int origem, int destino) {
  for (int i = 0; i < n; i++) {
    dist[i] = INF;
    visitado[i] = 0;
  }
  dist[origem] = 0;

  for (int passo = 0; passo < n; passo++) {
    int u = -1;
    int menor = INF;

    for (int i = 0; i < n; i++) {
      if (!visitado[i] && dist[i] < menor) {
        menor = dist[i];
        u = i;
      }
    }

    if (u == -1 || u == destino) {
      break;
    }

    visitado[u] = 1;

    for (int v = 0; v < n; v++) {
      if (grafo[u][v] != INF && dist[u] + grafo[u][v] < dist[v]) {
        dist[v] = dist[u] + grafo[u][v];
      }
    }
  }

  return dist[destino];
}

int main(void) {
  int n, m, c, k;

  while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4 && (n || m || c || k)) {
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        grafo[i][j] = INF;
      }
    }

    for (int i = 0; i < m; i++) {
      int u, v, p;
      scanf("%d %d %d", &u, &v, &p);

      if (u >= c && v >= c) {
        grafo[u][v] = p;
        grafo[v][u] = p;
      } else if (u >= c && v < c) {
        grafo[u][v] = p;
      } else if (v >= c && u < c) {
        grafo[v][u] = p;
      } else {
        if (u + 1 == v) {
          grafo[u][v] = p;
        } else if (v + 1 == u) {
          grafo[v][u] = p;
        }
      }
    }

    printf("%d\n", dijkstra(n, k, c - 1));
  }

  return 0;
}
