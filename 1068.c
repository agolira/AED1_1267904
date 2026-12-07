#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 1000

int main() {

  char *expressao = malloc(MAX * sizeof(char));
  char *pilha = malloc(MAX * sizeof(char));

  while (fgets(expressao, MAX, stdin) != NULL) {

    int t = 0;

    for (int j = 0; expressao[j] != '\0'; j++) {

      if (expressao[j] == '(') {
        pilha[t] = expressao[j];
        t++;

      } else if (expressao[j] == ')') {
        if (t > 0) {
          t--;
        } else {
          t = -1;
          break;
        }
      }
    }
    if (t == 0)
      printf("correct\n");
    else
      printf("incorrect\n");
  }
  free(pilha);

  free(expressao);

  return 0;
}
