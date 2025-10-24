#include<stdio.h>
#include<stdlib.h>
#define pos 10

int main(){
    int vet[pos];
    int qtd_negativo = 0;
    int num = 0;
    int soma_positvos = 0; 

    for (int i = 0; i < pos; i++){
        printf("Digite os numeros \n");
        scanf("%d", &vet[i]);
    }
    for (int i = 0; i < pos; i++){
        if (vet[i] < num){
            qtd_negativo++;
        }
        if (vet[i] > num){
            soma_positvos = soma_positvos + vet[i];
        }
        
    
    }
    printf("A quantidade de negativos e %d \n", qtd_negativo);
    printf("A somo dos numeros positivos e %d \n", soma_positvos);
    return 0;
}