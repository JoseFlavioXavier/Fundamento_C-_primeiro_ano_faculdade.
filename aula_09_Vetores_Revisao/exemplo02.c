#include<stdio.h>
#define pos 6

int main(){
    int vet [pos];
    for (int i = 0; i < pos; i++){
        printf("Digite um numero \n");
        scanf("%d", &vet[i]);
    }
    for (int i = 0; i < pos; i++){
        printf("Os numeros digitados foram %d \n", vet[i]);
    }
    return 0;
}