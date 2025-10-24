#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int cartela[5][5];
    int usado[100] = {0};
    int num;

    srand(time(NULL));

    printf("Cartela de Bingo (5x5):\n\n");

    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            do {
                num = rand() % 100;
            } while(usado[num]);
            usado[num] = 1;
            cartela[i][j] = num;
        }
    }

    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            printf("%2d ", cartela[i][j]);
        }
        printf("\n");
    }

    return 0;
}
