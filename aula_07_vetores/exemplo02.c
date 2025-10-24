#include<stdio.h>
#define pos 10

int main(){
    int vetor1[pos], soma;
    float media;
    for (int i = 0; i < pos; i++){
        printf("Informe um numero \n");
        scanf("%d", &vetor1[i]);
        soma += vetor1[i];
    }

    media = soma/pos;

    printf("A media dos valores digitados \n: ");
    for (int i = 0; i < pos; i++){
        printf("%d", vetor1[i]);
    }
    printf(" e: %.2f", media);

    return 0;
}