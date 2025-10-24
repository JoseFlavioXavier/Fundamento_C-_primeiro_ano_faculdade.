#include<stdio.h>
#include<stdlib.h>

int num1;

int main(){
    printf("Digite um numero\n");
    scanf("%d", &num1);
    if (num1 % 2 == 0){
        printf("par\n");
    } else{
        printf("impar\n");
    }
    return 0;
}
