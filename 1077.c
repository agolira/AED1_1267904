/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thiago Barreto Guedes de castro Lira Junior
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 01/12/2026
Objetivo    : ler N expressões infixas válidas (com até 300 carateres cada) e
apresentar cada uma na forma posfixa, mantendo a ordem dos operandos.
Dificuldade : dificil.
Uso de IA   : nao.
-------------------------------------------------------------------------- */

#include <stdio.h>

#define MAX 310

int precedencia(char op) {
  if (op == '^')
    return 3;
  if (op == '*' || op == '/')
    return 2;
  if (op == '+' || op == '-')
    return 1;
  return 0;
}

int ehOperando(char c) {
  return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
         (c >= '0' && c <= '9');
}

int main(void) {
  int n;
  char expressao[MAX];
  char pilha[MAX];

  if (scanf("%d", &n) != 1)
    return 0;

  int ch;
  while ((ch = getchar()) != '\n' && ch != EOF)
    ;

  while (n--) {
    if (fgets(expressao, MAX, stdin) == NULL)
      break;

    int t = 0;

    for (int i = 0; expressao[i] != '\0'; i++) {
      char c = expressao[i];

      if (c == '\n' || c == '\r' || c == ' ') {
        continue;
      }

      if (ehOperando(c)) {
        printf("%c", c);
      } else if (c == '(') {
        pilha[t++] = c;
      } else if (c == ')') {
        while (t > 0 && pilha[t - 1] != '(') {
          printf("%c", pilha[--t]);
        }
        if (t > 0)
          t--;
      } else {
        while (t > 0 && pilha[t - 1] != '(' &&
               ((c != '^' && precedencia(pilha[t - 1]) >= precedencia(c)) ||
                (c == '^' && precedencia(pilha[t - 1]) > precedencia(c)))) {
          printf("%c", pilha[--t]);
        }
        pilha[t++] = c;
      }
    }

    while (t > 0) {
      printf("%c", pilha[--t]);
    }
    printf("\n");
  }

  return 0;
}
