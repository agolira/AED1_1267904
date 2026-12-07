/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 01/12/2026
Objetivo    : Ler T casos de teste , cada um composto por N
documentos e M relações de dependência em que um documento A depende de um
documento B, e imprimir SIM caso exista pelo menos um ciclo (tornando
impossível obter todos os documentos) ou NAO caso contrário.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAXN 10005
#define MAXM 30005

int head[MAXN];
int to[MAXM];
int nxt[MAXM];
int grau[MAXN];
int fila[MAXN];
int totArestas;

void adicionarAresta(int u, int v) {
  to[totArestas] = v;
  nxt[totArestas] = head[u];
  head[u] = totArestas++;
  grau[v]++;
}

int main(void) {
  int t;
  if (scanf("%d", &t) != 1)
    return 0;

  while (t--) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2)
      break;

    totArestas = 0;
    for (int i = 1; i <= n; i++) {
      head[i] = -1;
      grau[i] = 0;
    }

    for (int i = 0; i < m; i++) {
      int a, b;
      scanf("%d %d", &a, &b);
      adicionarAresta(a, b);
    }

    int ini = 0, fim = 0;
    for (int i = 1; i <= n; i++) {
      if (grau[i] == 0) {
        fila[fim++] = i;
      }
    }

    int processados = 0;
    while (ini < fim) {
      int u = fila[ini++];
      processados++;

      for (int e = head[u]; e != -1; e = nxt[e]) {
        int v = to[e];
        grau[v]--;
        if (grau[v] == 0) {
          fila[fim++] = v;
        }
      }
    }

    if (processados < n) {
      printf("SIM\n");
    } else {
      printf("NAO\n");
    }
  }

  return 0;
}
