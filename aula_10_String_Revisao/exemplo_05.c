#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define tamano 50

int main(){
    char nome[tamano];
    printf("Digie o seu nome \n");
    fgets(nome, tamano, stdin);
    size_t tamanho_real = strlen(nome);

    if (tamanho_real > 0 && nome[tamanho_real -1] == '\n'){
        nome[tamanho_real - 1] = '\0';
        tamanho_real--;
    }
    if (tamanho_real > 0){
        char primeira_letra = tolower(nome[0]);
        if(primeira_letra == 'a' || primeira_letra == 'e' || primeira_letra == 'i' || primeira_letra == 'o' || primeira_letra =='u'){
            printf("O nome %s comeca com uma vogal", nome);
        } else {
             printf("o nome %s nao comeca com uma vogal", nome);
        }
        }
    getchar();
    return 0;

    }
    