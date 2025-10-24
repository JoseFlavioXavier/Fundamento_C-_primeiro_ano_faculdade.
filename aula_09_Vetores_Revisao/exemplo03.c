#include<stdio.h>
#define pos 10

int main(){
    int vet [pos];
    int vetQuadrado[pos];
    for (int i = 0; i < pos; i++){
        printf("Digite um numero \n");
        scanf("%d", &vet[i]);
    }
    for (int i = 0; i < pos; i++){
        vetQuadrado[i] = vet[i] * vet[i];
        printf("O quadrado de %d e %d \n", vet[i], vetQuadrado[i]);
    }
  
    return 0;
}