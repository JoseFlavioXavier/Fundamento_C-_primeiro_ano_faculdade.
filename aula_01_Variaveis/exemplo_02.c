#include<stdio.h>
#include<stdlib.h>

float salario, salarioM;
int main() {
    printf("Digite seu salario: ");
    scanf("%f", &salario);
    salarioM = salario / 30.0;
    printf("seu salario e: %.2f\n", salarioM);
    return 0;
}