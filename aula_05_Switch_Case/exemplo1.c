#include<stdio.h>
#include<stdalign.h>

int valor;

int main(){
    do{
    printf("Digite um valor entre 1 e 20 \n");
    scanf("%d", &valor);
    if (valor < 1 || valor > 20){
    printf("O valor esta invalido, digite novamente \n");
    }
    } while (valor < 1 || valor > 20);
    printf("O valor em numero romanos e %d \n", valor);
    switch (valor) {
        case 1: printf("I\n"); break;
        case 2: printf("II\n"); break;
        case 3: printf("III\n"); break;
        case 4: printf("IV\n"); break;
        case 5: printf("V\n"); break;
        case 6: printf("VI\n"); break;
        case 7: printf("VII\n"); break;
        case 8: printf("VIII\n"); break;
        case 9: printf("IX\n"); break;
        case 10: printf("X\n"); break;
        case 11: printf("XI\n"); break;
        case 12: printf("XII\n"); break;
        case 13: printf("XIII\n"); break;
        case 14: printf("XIV\n"); break;
        case 15: printf("XV\n"); break;
        case 16: printf("XVI\n"); break;
        case 17: printf("XVII\n"); break;
        case 18: printf("XVIII\n"); break;
        case 19: printf("XIX\n"); break;
        case 20: printf("XX\n"); break;
    
    }
    return 0;
}