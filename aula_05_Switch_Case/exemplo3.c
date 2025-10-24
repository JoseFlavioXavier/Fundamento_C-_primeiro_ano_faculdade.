#include<stdio.h>

int opcao_servico;
int opcao_veterinario;
int add_consulta;
int numero_servicos = 5;
int numero_veterinarios = 3;
float total_serico, total_consulta, total, total_taxa;
char* servicos[] = {
    "Banho R$ 50.00",
    "Tosa R$ 30.00",
    "Vacina R$ 40.00",
    "Vermifugo R$ 100.00",
    "Hospedagem R$ 80.00"
};
char* vets[] = {
    "Dr Francisco R$ 30.00",
    "Dra Fernanda R$ 40.00",
    "Dr Julio R$ 25.00",
    "Não vou realzar consulta"
};

int main(){
    // exibição da lista de serviços
    do {
    printf("\n--- Lista de serviços ---\n ");
    for (int i = 0; i < numero_servicos; i++){
        printf("%d. %s\n", i + 1, servicos[i]);
    }
    printf("%d. Finalizar e ver o total\n", numero_servicos + 1);
    printf("----------------------------\n");

    // seleção do serviço
    printf("Selecione o tipo de servico! \n");
    scanf("%d", &opcao_servico);
    switch (opcao_servico){
    case 1:
        printf("Voce selecionou banho! \n");
        total_serico += 50.00;
        break;
    case 2:
        printf("Voce selecionou tosa! \n");
        total_serico += 30.00;
        break;
    case 3:
        printf("Voce selecionou vacina! \n");
        total_serico += 40.00;
        break;
    case 4:
        printf("Voce selecionou vermifugo! \n");
        total_serico += 100.00;
        break;
    case 5:
        printf("Voce selecionou hospedagem! \n");
        total_serico += 80.00;
        break;
    case 6:
        printf("Voce finalizou a selecao de servicos! \n");
        printf("O total dos servicos escolhido foi de %.2f \n", total_serico);
        break;
    default:
        printf("Opa, voce digitou uma opcao invalida. Digite novamente! \n");
        break;
    } 
    } while (opcao_servico != numero_servicos +1);

    // opcao de adcionar consulta
    printf("Voce deseja agendar uma consulta? \n");
    printf("Digite 1-para sim ou 2-para nao \n");
    printf("----------------------------\n");
    scanf("%d", &add_consulta);
    if (add_consulta == 1){
    //menu de veterinarios
    do{
        printf("\n--- Lista de veterinarios ---\n");
        for (int i = 0; i < numero_veterinarios; i++){
            printf("%d. %s\n", i +1,vets[i]);
        }
        printf("%d.Encerrar e ver o total\n", numero_veterinarios + 1);
        printf("----------------------------\n");

    // escolha dos veterinarios
        printf("Selecione o veterinario para a consulta: \n ");
        scanf("%d", &opcao_veterinario);
        switch (opcao_veterinario){
    case 1:
        printf("Voce escolheu o Dr Francisco! \n");
        total_consulta += 30.00;
        break;
    case 2:
        printf("Voce escolheu a Dra Fernanda! \n");
        total_consulta += 40.00;
        break;
    case 3:
        printf("Voce escolheu o Dr Julio! \n");
        total_consulta += 25.00;
        break;
    case 4:
        printf("Consulta agendada \n");
        printf("O total da consulta e %.2f \n", total_consulta);
        break;
    default:
        printf("Essa opcao e invalida \n");
        break;
    }
    } while (opcao_veterinario != numero_veterinarios + 1);
}
    total = total_serico + total_serico;
    printf("O total a pagar e %2.f \n", total);
    printf("----------------------------\n");
    printf("Sera adcionado um valor de 5%% de taxa de mamutencao \n");
    total_taxa = total * 1.05;
    printf("O valor final e %.3f. Volte sempre !\n", total_taxa);
    return 0;
}