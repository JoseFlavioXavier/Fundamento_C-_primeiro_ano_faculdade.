#include<stdio.h>
#define pos 10

int main(){
    int vet[pos];
    int cont_pares = 0;
    
    for (int i = 0; i < pos; i++){
        printf("Digite os valores \n");
        scanf("%d", &vet[i]);
    }
    for (int i = 0; i < pos; i++){
        if (vet[i] % 2 == 0){
            cont_pares ++;
        }   
    }
    printf("O numero de numeros pares no vetor e %d \n ", cont_pares);
    
    return 0;
}
