#include<stdio.h>
#define pos 6

int main(){
    int vet[pos];
    int incio = 0;
    int fim = pos -1 ;
    int temp;

    for (int i = 0; i < pos; i++){
        printf("Digite os valores \n");
        scanf("%d", &vet[i]);
    }
    while (incio < fim){
        temp = vet[incio];
        vet[incio] = vet[fim];
        vet[fim] = temp;
        incio++;
        fim--;
    }
    for (int i = 0; i < pos; i++){
        printf("%d", vet[i]);
    }
    
    
    return 0;
}