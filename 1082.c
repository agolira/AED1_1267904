/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 01/12/2026
Objetivo    : Ler N casos de teste, cada um definido por $V$ vértices
 e E arestas, identificar cada componente conexo do grafo e apresentar os
respetivos vértices por ordem alfabética crescente, seguidos da contagem total
de componentes.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>

void dfs(int u, int v, int adj[26][26], int visitado[26], int comp[26]) {
  visitado[u] = 1;
  comp[u] = 1;

  for (int i = 0; i < v; i++) {
    if (adj[u][i] && !visitado[i]) {
      dfs(i, v, adj, visitado, comp);
    }
  }
}

int main(void) {
  int n;
  if (scanf("%d", &n) != 1)
    return 0;

  for (int caso = 1; caso <= n; caso++) {
    int v, e;
    if (scanf("%d %d", &v, &e) != 2)
      break;

    int adj[26][26] = {0};
    int visitado[26] = {0};

    for (int i = 0; i < e; i++) {
      char a, b;
      scanf(" %c %c", &a, &b);
      int u = a - 'a';
      int w = b - 'a';
      adj[u][w] = 1;
      adj[w][u] = 1;
    }

    printf("Case #%d:\n", caso);

    int totalComponentes = 0;
    for (int i = 0; i < v; i++) {
      if (!visitado[i]) {
        totalComponentes++;
        int comp[26] = {0};
        dfs(i, v, adj, visitado, comp);

        for (int j = 0; j < v; j++) {
          if (comp[j]) {
            printf("%c,", j + 'a');
          }
        }
        printf("\n");
      }
    }

    printf("%d connected components\n\n", totalComponentes);
  }

  return 0;
}
