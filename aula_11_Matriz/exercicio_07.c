#include<stdio.h>
#define roll 10
#define col 10

int main(){
    int matriz[roll][col];

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            if (i < j){
                matriz[i][j] = (2 *i ) + (7 * j);
            } else if (i == j){
                matriz[i][j] = (3 * (i * i)) - 1;
            } else {
                matriz[i][j] = (4 * (i * i * i)) + (5 * (j * j));
            } 
        }
        
    }

    for (int i = 0; i < roll; i++){
        for (int j = 0; j < col; j++){
            printf("%d\t", matriz[i][j]);
        }
        
    }
    getchar();
    return 0;
}