#include<stdio.h>
# define pos 10

int main(){
    int vet[pos];
    for (int i = 0; i < pos; i++){
      printf("Digite o numero ! \n");
      scanf("%d", &vet[i]);
    }
    printf("A onde inversa e: \n");
    for (int i = pos - 1; i >= 0; i--){
        printf("%d", vet[i]);
        }
    return 0;
}