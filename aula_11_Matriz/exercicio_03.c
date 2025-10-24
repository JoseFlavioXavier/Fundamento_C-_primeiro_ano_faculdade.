#include<stdio.h>
#define roll 4
#define col 4

int main(){
    int matriz[roll][col];
    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("Digite os elementos da matriz[%d][%d] \n", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }  
    }

    printf("A nova matriz sera \n");

     for (int i = 0; i < roll; i++){
            for (int j = 0; j < col; j++){
                printf("%d\t", matriz[i][j] * matriz[i][j]);
            }
            printf("\n");
        }


    getchar();
    return 0;
}