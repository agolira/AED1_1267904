/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto GUedes de Castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1180
Data        : 15/09/2026
Objetivo    : printar o menor valor e sua posicao.
Dificuldade : Medio
Uso de IA   : nao
-------------------------------------------------------------------------- */


#include <stdio.h>
#include <stdlib.h>


typedef struct celula {
    int numero;
    struct celula *seguinte;
} cel;


int main(){
    int n;

    scanf ("%d\n",&n);
    //garantimos q esteja no intervalo 1 < n < 100
    if(n < 1 || n > 100){
        printf("numero invalido!");
        return 1;
    }

    cel *lista, *i;

    lista = malloc ((n) * sizeof(cel));

    if(lista == NULL){
        printf("ERRO");
        return 1;
    }
    for(int j = 0;j<n;j++){
        if(j<n-1){
            lista[j].seguinte = &lista[j+1];
        }
        else{
            lista[j].seguinte = NULL;
        }
    }

    for(i = lista ; i != NULL ; i = i->seguinte){
        scanf("%d", &i->numero);
    }
    int menor = lista->numero;
    int indice = 0;
    for(int k = 0;k<n;k++){
        if(menor > lista[k].numero){
            menor = lista[k].numero;
            indice = k;
        }
    }
    printf("Menor valor: %d\n", menor);
    printf("Posicao: %d\n",indice);

    free(lista);

    return 0;

}
