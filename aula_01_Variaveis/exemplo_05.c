    #include<stdio.h>
    #include<stdlib.h>

    float nota1, nota2, nota3, nota4, media;
    int divisor = 4;

    int main() {
        printf("Digite a primeira nota:\n ");
        scanf("%f", &nota1);
        printf("Digite a segunda nota:\n ");
        scanf("%f", &nota2);
        printf("Digite a terceira nota:\n ");
        scanf("%f", &nota3);
        printf("Digite a terceira nota:\n ");
        scanf("%f", &nota4);
        media = (nota1 + nota2 + nota3 + nota4) / divisor;
        printf("A sua media e: %.2f\n", media);
        if (media >= 60.) {
            printf("Aprovado\n");
        } else {
            printf("Reprovado, boas festas\n");
        }
        return 0;
    }