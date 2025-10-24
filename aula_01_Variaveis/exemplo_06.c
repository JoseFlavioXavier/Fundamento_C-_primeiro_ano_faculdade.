    #include<stdio.h>
    #include<stdlib.h>

    float base, altura, area, perimetro;

    int main() {
        printf("Digite o valor da base\n:");
        scanf("%f", &base);
        printf("Digite o valor da altura\n:");
        scanf("%f", &altura);
        area = base * altura;
        perimetro = (2 * base) + (2 * altura);
        printf("O valor da area e: %.2f\n e valor do perimetro é: %.2f\n", area, perimetro);
        return 0;
    }