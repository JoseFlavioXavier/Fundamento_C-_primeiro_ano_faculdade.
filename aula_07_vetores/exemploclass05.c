#include<stdio.h>
#define pos 5

int main(){
    int vetor_a[pos];
    int vetor_b[pos];
    int verificador_igualdade = 1;
    for (int i = 0; i < pos; i++){
        printf("Digite 5 numeros para o primeiro vetor \n");
        scanf("%d", &vetor_a[i]);
    }
    for (int i = 0; i < pos; i++){
        printf("Digite 5 numeros para o segundo vetor \n");
        scanf("%d", &vetor_b[i]);
    }
    for (int i = 0; i < pos; i++){
        if (vetor_a[i] != vetor_b[i]){
            verificador_igualdade = 0;
            break;
        }    
    }
    if (verificador_igualdade == 1){
        printf("Existem elementos iguais nos vetores \n");
    } else{
        printf("Nao existem elementos \n");
    }
    fflush(stdin);
    getchar();
    return 0;
}