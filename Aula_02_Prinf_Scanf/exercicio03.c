#include<stdio.h>
#include<stdlib.h>

int numA, numB, soma, multi, C;

int main(){
    printf("Digite o primeiro numero\n");
    scanf("%d", &numA);
    printf("Digite o segundo numero\n");
    scanf("%d", &numB);
    if (numA == numB) {
        soma = numA + numB;
        printf("A soma dos numero e %d\n", soma);
    } else {
    multi = numA * numB;
    printf ("A multiplicacao e %d\n" ,  multi);
    }
return 0;
}
