#include<stdio.h>
#include<stdlib.h>

int main(){
float somaNumPares = 0;
int num1, contadorPares = 0;
    printf("Digite numeros inteiros ou zero para parar. \n");
    do{
        printf("Digite o numero. \n");
        scanf("%d", &num1);
        if (num1 % 2 == 0 && num1 != 0){
            somaNumPares += num1;
            contadorPares++;
        }  
    } while (num1 != 0);
    if(contadorPares >0){
        float media = (somaNumPares/contadorPares);
        printf("A media e %.2f\n", media);
    } else{
        printf("Digite um numero valido");
    }

return 0;
}