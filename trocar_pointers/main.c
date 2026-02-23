#include <stdio.h>

void trocar(int *v1, int *v2){
    int temp = *v1;
    *v1 = *v2;
    *v2 = temp;
}

int main(){
    int n1, n2;

    printf("Digite o primeiro valor: \n");
    scanf("%d", &n1);
    printf("Digite o segundo valor: \n");
    scanf("%d", &n2);

    printf("\n\nValores digitados: %d, %d \n", n1, n2);
    trocar(&n1, &n2);
    printf("Valores Trocados: primeiro número digitado agora é: %d\n o segundo número digitado agora é: %d\n", n1, n2);
    return 0;
}