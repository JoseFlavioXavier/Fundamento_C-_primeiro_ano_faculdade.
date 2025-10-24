#include<stdio.h>
#define roll 4
#define col 4

int main(){
    int matriz_01[roll][col];
    int matriz_02[roll][col];
    int matriz_maiores[roll][col];

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col
            ; j++){
            printf("Digite os valores da matriz[%d][%d] \n", i+1, j+1);
            scanf("%d", &matriz_01[i][j]);
        }
    }

    printf("Digite a segunda matriz \n");

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("Digite os valores da matriz[%d][%d] \n", i+1, j+1);
            scanf("%d", &matriz_02[i][j]);
        }
    }



    
    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (matriz_01[0][0] > matriz_02[0][0]){
                matriz_maiores[i][j] = matriz_01[i][j];
            } else {
                matriz_maiores[i][j] = matriz_02[i][j];
            }
        }  
    }



     for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("%d\t", matriz_maiores[i][j]);
        }
        printf("\n");
    }



    getchar();
    return 0;
}