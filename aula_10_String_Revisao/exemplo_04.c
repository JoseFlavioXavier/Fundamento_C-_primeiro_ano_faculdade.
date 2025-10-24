#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define tamanho_max 50

int main(){
    char nome[tamanho_max];
    printf("Digite o seu nome \n");
    fgets(nome, tamanho_max, stdin);

    size_t tamanho_real = strlen(nome);

    if (tamanho_max > 0 && nome[tamanho_real - 1] == '\n'){
        nome[tamanho_real - 1] = '\n';
        tamanho_real--;
    }

    if (tamanho_real > 0){
        char primeira_letra = nome[0];
        if (tolower(primeira_letra) == 'a'){
            printf("O nome da %s comeca com A \n", nome);
        } else{
            printf("O nome nao comeca com A \n");
        }
        
    }
    getchar();
    return 0;
}