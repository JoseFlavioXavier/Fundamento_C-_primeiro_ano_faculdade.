#include<stdio.h>
#define pos 10

int main(){
    int vet[pos];
    int maior_valor = 0;
    int posicao = 0;

    for (int i = 0; i < pos; i++){
        printf("Digite os valor \n");
        scanf("%d", &vet[i]);
    }
    for (int i = 0; i < pos; i++){ 
        if (vet[i] > maior_valor){
            maior_valor = vet[i];
            posicao++;
        }  
    }
    printf("O maior valor e %d \n", maior_valor);
    printf("A sua posicao e %d \n", posicao);

}