#include<stdio.h>
#define N 3


int main(){
    int matriz[N][N];

    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            printf("Digite os elementos da matriz [%d][%d] \n", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("a matriz composta e \n");

    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            printf("%d\t", matriz[j][i]);
        }
        printf("\n");
    }
    getchar();
    return 0;
    
}