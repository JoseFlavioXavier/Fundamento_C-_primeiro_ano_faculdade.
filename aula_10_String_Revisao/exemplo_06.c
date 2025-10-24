#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define TAMANHO 50 // Mudanca de nome para melhor convencao

int main(){
    char nome[TAMANHO];
    
    printf("Digite o seu nome: \n");
    fgets(nome, TAMANHO, stdin);
    
    size_t tamanho_real = strlen(nome);

    if (tamanho_real > 0 && nome[tamanho_real - 1] == '\n'){
        
        nome[tamanho_real - 1] = '\0'; 
        tamanho_real--;
    }
    
    printf("\n--- Analise do Nome ---\n");

   
    if (tamanho_real > 0){
        
       
        for (int i = 0; i < 4 && i < tamanho_real; i++){ 
            
          
            printf("Letra %d (indice %d): %c\n", i + 1, i, nome[i]);
        }
    } else {
        printf("Nenhum nome foi digitado.\n");
    }
    
    getchar();
    return 0;
}