#include<stdio.h>
#include<stdlib.h>

int main(){
    float Num1, soma = 0.0, media;
    int contador;
    printf("Digite um numero negativo para parar.\n");
    do{ 
        printf("Diginte um valor\n");
        scanf("%f", &Num1);
        if(Num1 >=0){
            soma += Num1;
            contador++;
        }

    } while (Num1 >=0);
    if (contador >0){
        media = (soma/contador);
        printf("A media e %.2f/n", media);
    } else{
        printf("Nenhum numero nao-negativo foi digitado.\n");
    }
    return 0;
    }

  