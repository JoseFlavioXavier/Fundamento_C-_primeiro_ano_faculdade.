
#include<stdio.h>
#include<stdlib.h>

int contador = 1, valor, resultado;

int main(){
    while (contador <=5){
        printf("Digite o valor \n");
        scanf("%d", &valor);
        resultado = (valor * 3);
        printf("O resulrado e %d \n", resultado);
        contador = contador + 1;
    }
    return 0; 
}