#include<stdio.h>
#include<stdlib.h>

int numA, dobro, triplo;

int main(){
    printf("Digite um numero\n");
    scanf("%d", &numA);
    if(numA > 0){
        dobro = (2 * numA);
        printf("O dobro do numero digitado e %d\n", dobro);
    } else {
        triplo = (3 * numA);
        printf("O tripo do numero digitado e %d\n", triplo);
    }
    return 0;
}