#include <stdio.h>
#include <stdlib.h>
#include "bubble.h"

int main(){

    int *v;
    int n;

    printf("Quantos números deseja digitar: ");
    scanf("%d", &n);

    v = malloc(n * sizeof(int));

    if (v == NULL) {
        printf("Erro ao alocar memória!\n");
        return 1;
    }

    for(int i = 0; i < n; i++){
        printf("Digite o %dº número: ", i+1);
        scanf("%d", &v[i]);
    }

    bubble_sort(v, n);

    printf("\n\n=================Depois da Ordenação=================\n\n");
    for(int i = 0; i < n; i++){
        printf("%d\n", v[i]);
    }

    printf("\n");

    free(v);
    v = NULL;

    return 0;
}