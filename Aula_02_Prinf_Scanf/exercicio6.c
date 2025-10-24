#include<stdio.h>
#include<stdlib.h>

float peso, altura, imc;

int main(){
    printf("Digite o seu peso\n");
    scanf("%f", &peso);
    printf("Digite a sua altura\n");
    scanf("%f", &altura);
    imc = peso / (altura * altura);
    printf ("Seu imc e: %.2f\n", imc);
    if (imc < 18.5){
        printf("Abaixo do peso\n");
    } else if (imc >= 18.5 && imc < 25){ 
        printf("Peso normal\n");
    } else if (imc >= 25 && imc < 30){
        printf("Acima do peso\n");
    } else{
        printf("Obeso\n");
    }
    return 0;
}
