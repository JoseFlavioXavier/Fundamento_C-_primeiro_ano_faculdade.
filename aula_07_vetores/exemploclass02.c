#include<stdio.h>
#define pos 10

int main(){
    int vetor_A[pos];
    int vetor_B[pos];
    for (int i = 0; i < pos; i++){
        printf("Digite o numero \n");
        scanf("%d", &vetor_A[i]);
    }
    for (int i = 0; i < pos; i++){
        if (i % 2 == 0){
            vetor_B[i] = vetor_A[i] / 2;
        } else {
            vetor_B[i] = vetor_A[i] * 3;
        }
        
    }
    for (int i = 0; i < pos; i++){
        printf("%d", vetor_A[i]);
    }
    for (int i = 0; i < pos; i++){
        printf("%d", vetor_B[i]);
    }
    return 0;
}