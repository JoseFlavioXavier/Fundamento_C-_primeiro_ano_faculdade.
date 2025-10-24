#include<stdio.h>
#define pos 10

int main(){
    int vet[pos];
    
    for (int i = 0; i < pos; i++){
        printf("Digite o numero \n");
        scanf("%d", &vet[i]);
    }

    int maior_valor = vet[0];
    int menor_valor = vet[0];
    
    for (int i = 0; i < pos; i++){
        if (vet[i] > maior_valor){
            maior_valor = vet[i];
        }
        if (vet[i] < menor_valor){
            menor_valor = vet[i];
        }
        
    }
    printf("O maior valor e %d \n", maior_valor);
    printf("O menor valor e %d \n", menor_valor);
    return 0;
}