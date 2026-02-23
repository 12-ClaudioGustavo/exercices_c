#include <stdio.h>
#include <string.h>

int main(){
    typedef struct{
        char nome[50];
        int idade;
        float altura;
    } Pessoa;

    Pessoa pessoas[3];
    int alto, velho, lastIdade;
    float lastAlto=0;
    for(int i = 0; i < 3; i++){
        printf("INSERE O %d dado:\n", (i+1));
        printf("Nome:");
        if (i > 0) getchar(); // limpa buffer
        fgets(pessoas[i].nome, 50, stdin);
        pessoas[i].nome[strcspn(pessoas[i].nome, "\n")] = '\0';
        printf("\nIdade: ");
        scanf("%d", &pessoas[i].idade);
        printf("\nAltura:");
        scanf("%f", &pessoas[i].altura);
        if(i == 0){
            alto = i;
            velho = i;
            lastAlto = pessoas[i].altura;
            lastIdade = pessoas[i].idade;
        }else{
            if(pessoas[i].idade > lastIdade){
                velho = i;
                lastIdade = pessoas[i].idade;
            }
            if(pessoas[i].altura > lastAlto){
                alto = i;
                lastAlto = pessoas[i].altura;
            }
        }
    }

    printf("DADOS DA PESSOA MAIS ALTA:\n");
    printf("Nome: %s\n", pessoas[alto].nome);
    printf("Idade: %d\n", pessoas[alto].idade);
    printf("Altura: %.2f\n", pessoas[alto].altura);

    printf("\n\nDADOS DA PESSOA MAIS VELHA:\n");
    printf("Nome: %s\n", pessoas[velho].nome);
    printf("Idade: %d\n", pessoas[velho].idade);
    printf("Altura: %.2f\n", pessoas[velho].altura);
    return 0;
}