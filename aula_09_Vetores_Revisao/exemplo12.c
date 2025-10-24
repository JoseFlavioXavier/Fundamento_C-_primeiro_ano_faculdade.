#include<stdio.h>
#define pos 5

int main(){
    int vet[pos];
    int soma = 0;
    float media;
    
    for (int i = 0; i < pos; i++){
        printf("Digite os valores \n");
        scanf("%d", &vet[i]);
    }
    
    int menor_valor = vet[0];
    int maior_valor = vet[0];

    for (int i = 0; i < pos; i++){
        if (vet[i] < menor_valor){
            menor_valor = vet[i];
        }
        if (vet[i] > maior_valor){
            maior_valor = vet[i];
        }
        
    }

    for (int i = 0; i < pos; i++){
        soma = soma + vet[i];
    }
    media = soma / 6;

    for (int i = 0; i < pos; i++){
        printf("Os valores do vetor sao %d, \n", vet[i]);
    }
    printf("A media dos valores sao %.2f, \n", media);
    printf("O maior valor do vetor e %d, \n", maior_valor);
    printf("O menor valor e %d, \n", menor_valor);
    
    getchar();
    return 0;
}