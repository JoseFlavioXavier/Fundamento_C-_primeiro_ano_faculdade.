#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    srand(time(0)); 

    int numero_secreto = (rand() % 100) + 1;
    int palpite;
    int tentativa = 1;
    
    printf("Bem vindo ao numero secreto! \n");
    printf("Digite o seu palpite! \n");
    scanf("%d", &palpite);
    
    while (palpite != numero_secreto){
        if (palpite > numero_secreto){
            printf("O numero secreto e menor! \n");
        } else{
            printf("O numero secreto e maior \n");
        }
        
        printf("Digite um novo palpite! \n");
        scanf("%d", &palpite);
        tentativa++;
    } 
    
    printf("Parabens voce acertou o numero secreto %d, com %d tentativas.\n", numero_secreto, tentativa);
    
    system("pause");
    return 0;
}