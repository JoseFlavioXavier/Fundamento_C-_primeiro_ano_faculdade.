#include <stdio.h>

#define NUMBER 5

int main()
{
    //CRIANDO UM VETOR JÁ PREENCHIDO
    int vetor1[NUMBER] = {1, 2, 3, 4, 5};

    int vetor2[NUMBER];

    for(int i = 0; i < NUMBER; i ++)
    {
        printf("Informe um numero: \n");
        scanf("%d", &vetor2[i]);
    }

    printf("Os valores digitados foram: \n");
    printf("Vetor 1:");
    for(int i = 0; i < NUMBER; i ++)
    {
        printf("%d ", vetor1[i]);
    }

    printf("\n Vetor 2:");
    for(int i = 0; i < 5; i ++)
    {
        printf("%d ", vetor2[i]);
    }

    return 0;
}
