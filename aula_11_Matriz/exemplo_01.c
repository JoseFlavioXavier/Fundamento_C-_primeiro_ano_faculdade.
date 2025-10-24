#include<stdio.h>
#include<stdlib.h>
#define roll 5
#define col 5

int main(){
    int num [roll][col];
    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (i > j){
                num[i][j] = 2;
            } else if (i == j){
                num[i][j] = 1;
            } else{
                num[i][j] = -2;
            } 
        }
    }

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("%d\t", num[i][j]);
        }
        printf("\n");
        }



    getchar();
    return 0;
}