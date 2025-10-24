#include<stdio.h>
#define pos 5

int main(){
    int vet[pos];
    int posicao_maior = 0;
    int posicao_menor = 0;

    for (int i = 0; i < pos; i++){
        printf("Digite os valores do vetor, \n");
        scanf("%d", &vet[i]);
    }

    int maior_valor = vet[0];
    int menor_valor = vet[0];

    for (int i = 0; i < pos; i++){
        if (vet[i] > maior_valor){
            maior_valor = vet[i];
            posicao_maior = i + 1;
        }
        if (vet[i] < menor_valor){
            menor_valor = vet[i];
            posicao_menor = i + 1;
        }
    }
    for (int i = 0; i < pos; i++){
        printf("Os numeros do vetores sao %d, \n", vet[i]);
    }
    printf("O numero com maior valor esta na posicao %d, \n", posicao_maior);
    printf("O numero com o menor valor esta na posicao %d, \n", posicao_menor);

    getchar();
    return 0;
}