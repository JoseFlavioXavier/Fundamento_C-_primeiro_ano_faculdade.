#include<stdio.h>
#define pos 15

int main(){
    int vet[pos];
    float media;
    float soma;

    for (int i = 0; i < pos; i++){
        printf("Digite as notas dos alunos \n");
        scanf("%d", &vet[i]);
    }
   for (int i = 0; i < pos; i++){
    soma = soma + vet[i];
   }
   media = soma / 15;
   printf("a media geral e %f", media);
   return 0;
}