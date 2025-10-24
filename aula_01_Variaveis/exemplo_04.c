#include<stdio.h>
#include<stdlib.h>

float numero1, numero2, numero3, somaTotal;
int main() {
    printf("Digite o primeiro numero\n ");
    scanf("%f", &numero1);
    printf("Digite o segundo numero\n ");
    scanf("%f", &numero2);
    printf("Digite o terceiro numero\n ");
    scanf("%f", &numero3);
    somaTotal = numero1 + numero2 + numero3;
    printf("A soma dos tres numeros e: %.2f\n", somaTotal);
    return 0;
}