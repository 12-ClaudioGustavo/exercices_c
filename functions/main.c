#include <stdio.h>
#include "func.h"

int main(){
    int i;
    printf("Digite um número: \n");
    scanf("%d", &i);

    printf("ANALISE DO NÚMERO PAR(1) IMPAR(0)\n");
    printf("Resultado: %d", ehPar(i));

    return 0;
}