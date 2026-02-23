#include <stdio.h>

int main(){

    int idade;
    char nome[50];

    printf("Digite o seu nome: \n");
    fgets(nome, 50, stdin);

    printf("Digite a sua idade: \n");
    scanf("%d", &idade);


    printf("\n\n=================Dados do Usuário=================\n\n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);

    printf("Olá %s, você tem %d anos de idade", nome, idade);
    return 0;
}