/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de Castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 20/08/2026
Objetivo    : Ler 100 valores e identificar o maior valor lido e a posicao 
              que se encontra o numero.
Dificuldade : o principal desafio neste problema e encontra o maior valor lido
              e sua posicao.
Uso de IA   : nao
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int valor, maior, posicao;

    for (int i = 1; i <= 100; i++) {
        scanf("%d", &valor);

        if (i == 1 || valor > maior) {
            maior = valor;
            posicao = i;
        }
    }

    printf("%d\n%d\n", maior, posicao);

    return 0;
}
