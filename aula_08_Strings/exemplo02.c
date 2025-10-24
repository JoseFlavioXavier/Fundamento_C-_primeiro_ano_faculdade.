#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
    char nome[250];
    int tamanho;
    printf("Digite o seu nome completo \n");
    if (fgets(nome, sizeof(nome), stdin) == NULL){
        return 1;
    }
    tamanho = strlen(nome);
    if (tamanho > 0 && nome[tamanho -1] == '\n'){
        nome[tamanho -1] = '\0';
    }
    char primeira_letra_maiuscula = tolower(nome[0]);
    if (primeira_letra_maiuscula == 'a'){
        printf("O seu nome comeca com a ou A \n");
    } else{
        printf("O seu nome nao comeca com a ou A ");
    }
    return 0;
}