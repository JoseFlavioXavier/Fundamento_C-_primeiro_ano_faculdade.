#include<stdio.h>
#define roll 5
#define col 5

int main(){
    int matriz[roll][col];

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (i == j){
                matriz[i][j] = 1;
            } else{
                matriz[i][j] = 0;
            }
        }
        
    }
    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }
    




    getchar();
    return 0;
}