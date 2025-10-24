#include<stdio.h>
float venda;
float total_vendas;
float conta;
float total_contas;
float balanco;
int opcao;

int main(){
    do{
    printf("\n----seja bem vindo!----\n");
    printf("Digite 1 para adiconar uma nova venda \n");
    printf("Digite 2 para adicionar uma nova conta \n");
    printf("Digite 3 para realizar o balanco \n");
    printf("Digite 4 para encerrar o programa \n");
    printf("\n-------------------------------------\n");
    scanf("%d", &opcao);
    while (opcao < 1 && opcao < 4){
        printf("Você digitou uma opcao invalida, digite novamente");
        scanf("%d", &opcao);
    }
    switch (opcao){
    case 1:
        printf("Digite o valor da venda \n");
        scanf("%f", &venda);
        total_vendas += venda;
        printf("O total de vendas e %.2f \n", total_vendas);
        printf("Voltando para o menu incial, digite uma opcao \n");
        printf("--------------------------------------------------");
        break;
    case 2:
        printf("Digite o valor da conta \n");
        scanf("%f", &conta);
        total_contas += conta;
        printf("O total de contas e %.2f", total_contas);
        printf("Voltando para o menu incial, digite uma opcao! \n");
        printf("--------------------------------------------------");
        break;
    case 3:
        balanco = total_vendas - total_contas;
        printf("O balanco e %.2f \n", balanco);
        break;
    case 4:
        printf("Até mais!");
    default:
        printf("opcao invalida! \n");
        printf("--------------------------------------------------");
        break;
    }
    
    } while (opcao != 5);
    
    return 0;
}