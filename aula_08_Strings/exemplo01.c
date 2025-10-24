#include<stdio.h>

int main(){
    char string[250];
    printf("Digite o seu nome completo! \n");
    fgets(string, 250, stdin);
    printf("O seu nome e %s", string);
    


    return 0;
}