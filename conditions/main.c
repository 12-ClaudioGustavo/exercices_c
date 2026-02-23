#include <stdio.h>

int main(){

    int number;

    printf("Digite um número: \n");
    scanf("%d", &number);

    if(number > 0){

        printf("O número digitado é positivo.\n");

    }else if(number == 0){

        printf("O número digitado é zero(0)\n");

    }else{

        printf("O número digitado é negativo.\n");

    }

    return 0;
}