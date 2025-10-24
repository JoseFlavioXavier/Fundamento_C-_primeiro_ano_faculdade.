#include<stdio.h>
#include<stdlib.h>

int numA, par, impar;

int main(){
    printf("Digite um numero\n");
    scanf("%d", &numA);
    if(numA % 2 ==  0){
        par = (numA + 5);
        printf("O numero total e %d\n", par);
    } else {
        impar = (numA + 8);
        printf("O numero total e %d", impar);
    }
return 0;
}