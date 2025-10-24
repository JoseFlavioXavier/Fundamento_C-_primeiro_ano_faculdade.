#include<stdio.h>

int qtdFilhos, totalFilhos, contador, qtdSalario;
float salario, totalSalario, percSalarioBaixo, maiorSalario, qtdSalarioBaixo;    


int main(){
    printf("Informe seu salario: \n");
    scanf("%f", &salario);
    while (salario >= 0){
        printf("Informe a quantidade de filhos \n");
        scanf("%d", &qtdFilhos);
        totalSalario = (totalSalario + salario);
        totalFilhos = (totalFilhos +qtdFilhos);

        if(salario > maiorSalario){
            maiorSalario = salario;
        }
        if(salario <= 100){
            qtdSalarioBaixo = (qtdSalario + 1);
        }
        contador = contador +1 ;
        printf("Infome o salario: \n");
        scanf("%f", &salario);
    } 
        float mediaSalarial = (totalSalario/contador);
        float mediaFilhos = (totalFilhos/contador);
        percSalarioBaixo = (qtdSalarioBaixo * 100)/ contador;

        printf("A media salarial da cidade e: %.2f", mediaSalarial);
        printf("A media de filhos da cidade e: %.2f", mediaFilhos);
        printf("O maior salario da cidade e: R$ %.2f", maiorSalario);
        printf("O percentual de pessoal com renda abaixo de R$100.00 e: %.2f", percSalarioBaixo);
    
    return 0;
}