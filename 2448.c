/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/2448
Data        : 01/12/2026
Objetivo    : o objetivo é calcular o tempo total que um carteiro leva para
entregar M encomendas.
Dificuldade : dificil.
Uso de IA   : nao.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h> // Necessário para a função abs()

int buscaBinaria(int v[], int n, int alvo) {
  int inicio = 0;
  int fim = n - 1;

  while (inicio <= fim) {
    int meio = (inicio + fim) / 2;

    if (v[meio] == alvo) {
      return meio;
    }
    if (v[meio] > alvo) {
      fim = meio - 1; // Corrigido: deve ser meio - 1 para diminuir o intervalo
    } else {
      inicio =
          meio + 1; // Corrigido: deve ser meio + 1 para avançar o intervalo
    }
  }

  return -1;
}

int main() {
  int n, m;
  long long temp =
      0; // Usado long long para garantir que não estoure o limite de inteiro

  if (scanf("%d %d", &n, &m) != 2)
    return 0;

  int Ncasas[n];
  int Ecasas[m];

  for (int i = 0; i < n; i++) {
    scanf("%d", &Ncasas[i]);
  }
  for (int i = 0; i < m; i++) {
    scanf("%d", &Ecasas[i]);
  }

  int pos_atual = 0; // O carteiro começa na primeira casa (índice 0)

  // Percorre cada encomenda calculando a distância percorrida
  for (int i = 0; i < m; i++) {
    int pos_destino = buscaBinaria(Ncasas, n, Ecasas[i]);
    temp += abs(pos_destino - pos_atual);
    pos_atual = pos_destino;
  }

  printf("%lld\n", temp);

  return 0;
}
