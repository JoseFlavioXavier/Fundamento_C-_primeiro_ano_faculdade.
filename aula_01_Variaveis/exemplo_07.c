#include<stdio.h>
#include<stdlib.h>

float raio, areaCirculo;
float pi = 3.14;
int main() {
    printf("Digite o valor do raio\n:");
    scanf("%f", &raio);
    areaCirculo = pi * (raio * raio);
    printf("A area do circulo e %.2f", areaCirculo);
    return 0;
}