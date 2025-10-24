#include<stdio.h>
#include<stdlib.h>

float numero1, metade;
int main(){
    printf("Digite o primeiro numero: ");
    scanf("%f", &numero1);
    metade = numero1 / 2.0;
    printf("A metade do seu numero é %.2f", metade);
    return 0;
}