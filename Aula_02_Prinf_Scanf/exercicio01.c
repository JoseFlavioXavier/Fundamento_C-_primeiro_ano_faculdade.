#include<Stdio.h>
#include<stdlib.h>

float num1, num2, num3, soma;
int main(){
    printf("Digite o primeiro numero\n");
    scanf("%f", &num1);
    printf("Digite o segundo numero\n");
    scanf("%f", &num2);
    printf("Digite o terceiro numero numero\n");
    scanf("%f", &num3);
    soma = num1 + num2;
    if (soma < num3);{
        printf("A soma do primeiro numero com segundo numero e % 2.f\n", soma);
    }
    return 0;
}
