#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int main() {
    int matriz_original[N][N];
    int matriz_triangular[N][N];
    
    srand(time(NULL)); 

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int valor_aleatorio = (rand() % 20) + 1;
            
            matriz_original[i][j] = valor_aleatorio;
            matriz_triangular[i][j] = valor_aleatorio; 
        }
    }
    
    printf("Matriz Original [%d][%d]\n", N, N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", matriz_original[i][j]); 
        }
        printf("\n");
    }
    
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i < j) {
                matriz_triangular[i][j] = 0;
            }
        }
    }

    printf("Matriz Triangular Inferior\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", matriz_triangular[i][j]); 
        }
        printf("\n");
    }
    
    getchar(); 
    return 0;
}