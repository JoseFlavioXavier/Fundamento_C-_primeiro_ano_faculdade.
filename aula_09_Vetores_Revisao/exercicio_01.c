#include<stdio.h>
#define A 6

int main(){
    int vet [A] = {1, 0, 5, -2, -5, 7};
    int soma;
    soma = vet[0] + vet[1] + vet[5];
    printf("%d", soma);
    printf("posicao 0 %d \n", vet[0]);
    printf("posicao 2 %d \n", vet[1]);
    printf("posicao 3 %d \n", vet[2]);
    printf("posicao 4 %d \n", vet[4]);
    printf("posicao 6 %d \n", vet[6]);
  
    return 0;
}