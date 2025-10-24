#include<stdio.h>
#define pos 6

int main(){
    int vet[pos];
    int numero_digitado;
    for (int i = 0; i < pos; i++){
        do{
            printf("Digite um numero \n");
            scanf("%d", &numero_digitado);
            if (numero_digitado % 2 != 0){
                printf("O numero deve ser par \n");
            }
            
        } while (numero_digitado % 2 != 0);
        vet[i] = numero_digitado;
    }
    for (int i = pos -1; i >= 0; i--){
        printf("A posicao inversa e %d \n", vet[i]);
    }
    return 0;
}
    