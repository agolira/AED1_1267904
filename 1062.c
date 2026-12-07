/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 01/12/2026
Objetivo    : o beecrowd 1062 (Trilhos), o objetivo é determinar se é possível
reorganizar uma sequência de N vagões de trem.
Dificuldade : dificil.
Uso de IA : nao.
-------------------------------------------------------------------------- */

#include <stdbool.h>
#include <stdio.h>

#define MAX 1005

// Estrutura para a Pilha (Estação)
typedef struct {
  int dados[MAX];
  int topo;
} Pilha;

void inicializar(Pilha *p) { p->topo = -1; }

bool estaVazia(Pilha *p) { return p->topo == -1; }

void empilhar(Pilha *p, int valor) {
  p->topo++;
  p->dados[p->topo] = valor;
}

void desempilhar(Pilha *p) {
  if (!estaVazia(p)) {
    p->topo--;
  }
}

int obterTopo(Pilha *p) { return p->dados[p->topo]; }

int main() {
  int n;

  // Processa os blocos até encontrar N = 0
  while (scanf("%d", &n) == 1 && n != 0) {
    while (1) {
      int alvo[MAX];

      // Lê o primeiro número da permutação desejada
      scanf("%d", &alvo[0]);

      // Se for 0, encerra o bloco de testes do N atual
      if (alvo[0] == 0) {
        break;
      }

      // Lê o restante da sequência pretendida na saída B
      for (int i = 1; i < n; i++) {
        scanf("%d", &alvo[i]);
      }

      Pilha estacao;
      inicializar(&estacao);

      int vagao_atual = 1; // Vagões entram ordenados de 1 até N
      int i = 0;           // Índice da sequência desejada
      bool possivel = true;

      while (i < n) {
        // 1. Se o vagão no topo da estação for o necessário para a saída B
        if (!estaVazia(&estacao) && obterTopo(&estacao) == alvo[i]) {
          desempilhar(&estacao);
          i++;
        }
        // 2. Se ainda houverem vagões a chegar da direção A
        else if (vagao_atual <= n) {
          empilhar(&estacao, vagao_atual);
          vagao_atual++;
        }
        // 3. Se não é possível nem empilhar nem desempilhar o vagão pretendido
        else {
          possivel = false;
          break;
        }
      }

      if (possivel) {
        printf("Yes\n");
      } else {
        printf("No\n");
      }
    }

    // Imprime uma linha em branco após cada bloco de entrada
    printf("\n");
  }

  return 0;
}
