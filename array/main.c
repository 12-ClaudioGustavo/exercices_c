#include <stdio.h>

int main(){

    int numeros[10];
    float media = 0;
    int maior, menor;
    for(int i = 0; i <=9; i++){
        printf("Digite o %dº número:", (i+1));
        scanf("%d", &numeros[i]);
        media += numeros[i];
        // Primeira posição define maior e menor
        if (i == 0) {
            maior = numeros[i];
            menor = numeros[i];
        } else {
            if (numeros[i] > maior)
                maior = numeros[i];

            if (numeros[i] < menor)
                menor = numeros[i];
        }
    }
    media /= 10;

    printf("Numeros digitados:\n");
    for(int n = 0; n <= 9; n++){
        printf("%d\n", numeros[n]);
    }

    printf("\n Média: %.2f\n", media);

    printf("\n\n Maior número digitado: %d", maior);
    printf("\n Menor número digitado: %d", menor);
    return 0;
}