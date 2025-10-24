#include<stdio.h>
#define tamanho_maximo 50

int main(){
    char nome_completo[tamanho_maximo];
    printf("Digite o seu nome completo \n");
    fgets(nome_completo, 50, stdin);
    printf("Nome registrado com sucesso, seja bem vindo %s", nome_completo);



    getchar();
    return 0;
}