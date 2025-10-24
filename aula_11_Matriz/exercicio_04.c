#include<stdio.h>
#define roll 4
#define col 4

int main(){
    int matriz[roll][col];
    int contador_linha = 0;
    int contador_coluna = 0;

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("Digite os elemetos da matriz [%d][%d] \n", i+1 , j+1);
            scanf("%d", &matriz[i][j]);
        }
    }

    int maior_numero = matriz[0][0];

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (matriz[i][j] > maior_numero){
                contador_linha = i + 1;
                contador_coluna = j + 1;
            }
        }
    }

    printf("A posicao do maior numero sera linha[%d] e coluna[%d]", contador_linha, contador_coluna);

    getchar();
    return 0;
}