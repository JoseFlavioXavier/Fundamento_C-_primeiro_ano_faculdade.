#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define tamanho 50

int main(){
    char nome[tamanho];
    int idade;
    char sexo[tamanho];

    printf("Digite o seu nome \n");
    fgets(nome, tamanho, stdin);
    printf("Digite a sua idade \n");
    scanf("%d", &idade);
    getchar();
    printf("Digite seu sexo, maisculino ou feminino \n");
    fgets(sexo, tamanho, stdin);

    size_t tamanho_real_1 = strlen(nome);
    if (tamanho_real_1 > 0 && nome[tamanho_real_1 -1] == '\n'){
        nome[tamanho_real_1 -1] = '\0';
        tamanho_real_1--;
    }
    
    size_t tamanho_real_2 = strlen(sexo);
    if (tamanho_real_2 > 0 && sexo[tamanho_real_2 -1] == '\n'){
        sexo[tamanho_real_2 - 1] = '\0';    
        tamanho_real_2--;
    }
    

    for (int i = 0; sexo[i] != '\0'; i++){
        sexo[i] = toupper(sexo[i]);
    }

    if (strcmp(sexo, "FEMININO") == 0 && idade < 25){
        printf("%s, aceita", nome);
    } else {
        printf("Nao aceita");
    }
    getchar();
    return 0;
}