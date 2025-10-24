#include<stdio.h>
#include<stdlib.h>

int menu;
int total_votos;
int qtd_votos_cris;
int qtd_votos_edenilson;
int qtd_votos_cesar;
int qtd_votos_filo;
int qtd_votos_rinaldo;
int qtd_votos_leo;
int qtd_votos_anderson;
int qtd_votos_nulo;
int voto;

int main(){
    do{
    
    printf("===== ELEICOES UNICESUMAR 2025 ==== \n");
    printf("1 - Iniciar Votacao   \n");
    printf("2 - Encerrar Eleicoes \n");
    scanf("%d", &menu);
    if (menu != 1 && menu != 2){
        printf("Voce digitou uma opcao invalida \n");
    }
    if (menu == 1){
        printf("Candidatos \n");
        printf("1-Cris \n");
        printf("2 - Edenilson \n");
        printf("3 - Cesar \n");
        printf("4 - Filo \n");
        printf("5 - Rinaldo \n");
        printf("6 - Leo \n");
        printf("7 - Anderson \n");
        printf("0 - NULO \n");
        printf("Digite o seu voto: \n");
        scanf("%d", &voto);
        switch (voto){
        case 1:
            printf("O seu voto voto foi registrado \n");
            qtd_votos_cris ++;
            total_votos ++;
            break;
        case 2:
            printf("O seu voto voto foi registrado \n");
            qtd_votos_edenilson ++;
            total_votos ++;
            break;
        case 3:
            printf("O seu voto voto foi registrado \n");
            qtd_votos_cesar ++;
            total_votos ++;
            break;
        case 4:
            printf("O seu voto voto foi registrado \n");
            qtd_votos_filo ++;
            total_votos ++;
            break;
        case 5:
            printf("O seu voto voto foi registrado \n");
            qtd_votos_rinaldo ++;
            total_votos ++;
            break;
        case 6: 
            printf("O seu voto voto foi registrado \n");
            qtd_votos_leo ++;
            total_votos ++;
            break;
        case 7:
            printf("O seu voto voto foi registrado \n");
            qtd_votos_anderson ++;
            total_votos ++;
            break;
        case 0:
            printf("O seu voto voto foi registrado \n");
            qtd_votos_nulo ++;
            total_votos++;
            break;
        default:
            printf("Opcao invalida \n");
            break;
        }
    }
    } while (menu != 2);
    printf("\n==== APURACAO DE RESULTADOS ====\n");
    printf("Total de Votos: %d\n\n", total_votos);
    printf("Cris: %d votos\n", qtd_votos_cris);
    printf("Edenilson: %d votos\n", qtd_votos_edenilson);
    printf("Cesar: %d votos\n", qtd_votos_cesar);
    printf("Filo: %d votos\n", qtd_votos_filo);
    printf("Rinaldo: %d votos\n", qtd_votos_rinaldo);
    printf("Leo: %d votos\n", qtd_votos_leo);
    printf("Anderson: %d votos\n", qtd_votos_anderson);
    printf("Votos Nulos: %d votos\n", qtd_votos_nulo);
    printf("\n================================\n");
    
    system("pause");
    return 0;
}