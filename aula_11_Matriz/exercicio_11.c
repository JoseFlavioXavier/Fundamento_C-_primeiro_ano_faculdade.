#include<stdio.h>
#define N 3


int main(){
    int matriz[N][N];

    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            printf("Digite a matirz [%d][%d] \n", i+1, j+1);
            scanf("%d", &matriz[i][j]);
        }
    }

    int soma = 0;
    
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            if (i + j == N){
                soma += matriz[i][j];
            }
        }
    }

    printf("A soma dos elementos da diagonal secundaira e %d", soma);

    getchar();
    return 0;
    
    
}