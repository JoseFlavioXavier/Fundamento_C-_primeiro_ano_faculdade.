#include<stdio.h>
#define roll 3
#define col 3

int main(){
    int matriz[roll][col];

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("Digite a matirz [%d][%d] \n", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }
    }

    int soma = 0;
    
    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (i > j){
                soma += matriz[i][j];
            }
        }
    }

    printf("A soma dos elementos abaixo da diagonal princial e %d", soma);

    getchar();
    return 0;
    
    
}