#include<stdio.h>
#define roll 5
#define col 5

int main(){
    int matriz[roll][col];
    int num;
    int contador_linha = 0;
    int contador_coluna = 0;
    int num_igual = 0;

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("Digite os elementos da matriz. Posicao [%d], [%d] \n", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Digite um numero \n");
    scanf("%d", &num);
    getchar();

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (matriz[i][j] == num){
                contador_linha++;
                contador_coluna++;
                num_igual++;
            } 
        }
    }
    if (num_igual == 0){
        printf("Nao ha numero igual nessa matriz \n");
    } else {
        printf("O numero igual esta na posicao[%d][%d]", contador_linha, contador_coluna);
    }
    
    getchar();
    return 0;
}