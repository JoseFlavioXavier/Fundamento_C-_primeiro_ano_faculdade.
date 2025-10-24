#include<stdio.h>
#define pos 20

int main(){
    int vetor_a[pos];
    int vetor_b[pos];
    int vetor_soma[pos];
    int vetor_subtracao[pos];
    int vetor_mulplicacao[pos];
    for (int i = 0; i < pos; i++){
        printf("Digite 20 numero \n");
        scanf("%d", &vetor_a[i]);
    }
    printf("------------------- \n");
    for (int i = 0; i < pos; i++){
        printf("Digite 20 numero \n");
        scanf("%d", &vetor_b[i]);
    }
    printf("--------------------- \n");
    for (int i = 0; i < pos; i++){
        vetor_subtracao[i] = vetor_a[i] - vetor_b[i];
        vetor_soma[i] = vetor_a[i] + vetor_b[i];
        vetor_mulplicacao[i] = vetor_a[i] * vetor_b[i];
    }
    printf("--------------------- \n");
    for (int i = 0; i < pos; i++){
        printf("Vetor da subtracao \n");
        printf("%d", vetor_subtracao[i]);
    }
    printf("--------------------- \n");
      for (int i = 0; i < pos; i++){
        printf("Vetor da soma \n");
        printf("%d", vetor_soma[i]);
    }
    printf("--------------------- \n");
      for (int i = 0; i < pos; i++){
        printf("Vetor da multiplicao \n");
        printf("%d", vetor_mulplicacao[i]);
    }
    return 0;
}