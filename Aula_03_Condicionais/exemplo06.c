#include<stdio.h>
int main(){
    int valorLido;
    int menorNumero;
    int maiorNumero;
    int contador = 1;
    float media;
    int somaValor;
    printf("Digite 500 numeros. \n");
    scanf("%d", &valorLido);
    maiorNumero = valorLido;
    menorNumero = valorLido;
    somaValor = valorLido;
    while (contador < 500){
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
    media = (float)(somaValor/contador);
    printf("O menor numero e: %d\n", menorNumero);
    printf("O maior numero e: %d\n", maiorNumero);
    printf("A media e %f", media);
    return 0;
}