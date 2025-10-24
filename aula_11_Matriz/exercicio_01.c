#include<stdio.h>
#define roll 4
#define col 4

int main(){
    int matriz[roll][col];
    int contador = 0;
    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("Digite os elementos da matriz nas posicoes [%d][%d] \n", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }
    }
    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (matriz[i][j] >10){
                contador++;
            }
            
        }
        
    }
    printf("O numero de elemento maiores que de 10 e %d,", contador);

    getchar();
    return 0;
}