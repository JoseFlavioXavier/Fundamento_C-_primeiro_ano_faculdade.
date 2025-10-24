#include<stdio.h>
int main(){
    int valorLido;
    int menorNumero;
    int maiorNumero;
    int contador = 1;
    printf("Digite 50 numeros. \n");
    scanf("%d", &valorLido);
    maiorNumero = valorLido;
    menorNumero = valorLido;
    while (contador < 50){
        printf("Digite o %do numero: ", contador + 1);
        scanf("%d", &valorLido);
        if (valorLido > maiorNumero){
            maiorNumero = valorLido;
        }
        if (valorLido < menorNumero){
            menorNumero = valorLido;    
        }
        
        contador++;
    }
    printf("O maior numero e %d", maiorNumero);
    printf("O menor numero e %d", menorNumero);
    return 0;
}