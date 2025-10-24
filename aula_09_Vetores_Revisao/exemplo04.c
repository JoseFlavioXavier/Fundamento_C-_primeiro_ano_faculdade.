#include<stdio.h>
#define pos 8

int main(){
    int vet[pos];
    int variavelX;
    int varivavelY;
    int soma;

    for (int i = 0; i < pos; i++){
        printf("Digite um numero \n");
        scanf("%d", &vet[i]);
    }
    printf("Digite a primeira posicao que voce deseja somar \n");
    scanf("%d", &variavelX);
    printf("Digite a segunda posicao que voce deseja somar \n");
    scanf("%d", &varivavelY);
    soma = vet[variavelX] + vet[varivavelY];
    printf("A soma da posicao x e y e %d\n", soma);
    return 0;
    
}