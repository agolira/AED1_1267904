/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de Castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 20/08/2026
Objetivo    : Ler 100 valores e identificar o maior valor lido e a posicao
              que se encontra o numero. E fazer a alocacao dinamica de memoria de um vetor.
Dificuldade : o principal desafio neste problema e encontra o maior valor lido
              e sua posicao.
Uso de IA   : nao
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *v = malloc(100 * sizeof(int));
    if (v == NULL) {
        return 1;
    }

    for (int i = 0; i < 100; i++) {
        scanf("%d", &v[i]);
    }

    int maior = v[0];
    int posicao = 1;

    for (int i = 1; i < 100; i++) {
        if (v[i] > maior) {
            maior = v[i];
            posicao = i + 1;
        }
    }

    printf("%d\n%d\n", maior, posicao);

    free(v);
    return 0;
}
    return 0;
}
