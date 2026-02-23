#include <stdio.h>

int main(){
    int n1, n2, soma_sub;
    float divisao_multi;

    printf("Digite o primeiro número: \n");
    scanf("%d", &n1);

    printf("Digite o segundo número: \n");
    scanf("%d", &n2);

    soma_sub = n1 + n2;

    printf("Soma: %d", soma_sub);

    soma_sub = n1 - n2;
    printf("Soma: %d", soma_sub);

    divisao_multi = n1 * n2;
    printf("Multiplicação: %f", divisao_multi);

    divisao_multi = (float)n1 / n2;
    printf("Multiplicação: %f", divisao_multi);

    return 0;
}