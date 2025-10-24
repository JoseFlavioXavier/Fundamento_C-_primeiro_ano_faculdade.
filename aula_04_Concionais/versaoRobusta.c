#include <stdio.h>
#include <string.h>
#include <ctype.h>

// --- Definicoes de Constantes e Enums ---
#define MAX_ITENS 10
#define MAX_NOME 20
#define MAX_ENTRADA 50

typedef enum {
    INICIAR = 1,
    FINALIZAR = 2
} EscolhaMenu;

// Precos dos produtos
const float PRECO_BOLO = 9.00;
const float PRECO_AGUA = 2.00;
const float PRECO_CHOCOLATE = 20.00;

// --- Funcoes auxiliares ---
// Funcao para converter string para minusculas
void toLowerCase(char *str) {
    for (int i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

// Funcao para processar a compra
void processarCompra(float *total, char lista_de_compras[][MAX_NOME], int *indice) {
    char entrada_usuario[MAX_ENTRADA];
    int continuar_comprando = INICIAR;
    
    while (continuar_comprando == INICIAR) {
        printf("\nDigite o produto para adicionar (Bolo, Agua, Chocolate):\n");
        fgets(entrada_usuario, MAX_ENTRADA, stdin);
        toLowerCase(entrada_usuario);

        if (strstr(entrada_usuario, "bolo") != NULL) {
            *total += PRECO_BOLO;
            strcpy(lista_de_compras[*indice], "Bolo");
            (*indice)++;
        } else if (strstr(entrada_usuario, "agua") != NULL) {
            *total += PRECO_AGUA;
            strcpy(lista_de_compras[*indice], "Agua");
            (*indice)++;
        } else if (strstr(entrada_usuario, "chocolate") != NULL) {
            *total += PRECO_CHOCOLATE;
            strcpy(lista_de_compras[*indice], "Chocolate");
            (*indice)++;
        } else {
            printf("Produto nao encontrado. Por favor, tente novamente.\n");
        }

        printf("\nDeseja continuar comprando? Digite 1 para sim ou 2 para nao: \n");
        scanf("%d", &continuar_comprando);
        while (getchar() != '\n'); // Limpa o buffer
    }
}

// Funcao para processar o pagamento
void processarPagamento(float total, char lista_de_compras[][MAX_NOME], int indice) {
    char forma_pagamento[30];

    printf("\n--- Sua Lista de Compras ---\n");
    for (int i = 0; i < indice; i++) {
        printf("- %s\n", lista_de_compras[i]);
    }

    printf("\nO total da compra e de R$%.2f\n", total);
    printf("\nEscolha a sua forma de pagamento (Dinheiro, Pix, Cartao a vista, Parcelado 2x, Parcelado 3x+):\n");
    fgets(forma_pagamento, 30, stdin);
    toLowerCase(forma_pagamento);

    if (strstr(forma_pagamento, "dinheiro") != NULL || strstr(forma_pagamento, "pix") != NULL) {
        total = total * 0.85;
        printf("Desconto de 15%% aplicado. Valor final: R$%.2f\n", total);
    } else if (strstr(forma_pagamento, "cartao a vista") != NULL) {
        printf("Pagamento no cartao a vista. Valor final: R$%.2f\n", total);
    } else if (strstr(forma_pagamento, "parcelado 2x") != NULL) {
        printf("Pagamento parcelado em 2x. Valor final: R$%.2f\n", total);
    } else if (strstr(forma_pagamento, "parcelado 3x+") != NULL) {
        total = total * 1.10;
        printf("Juros de 10%% aplicado. Valor final: R$%.2f\n", total);
    } else {
        printf("Forma de pagamento nao reconhecida. A compra nao pode ser finalizada.\n");
    }
}

// --- Funcao principal ---
int main() {
    int escolha;
    int indice_lista = 0;
    float Preco_Total = 0.0;
    char lista_de_compras[MAX_ITENS][MAX_NOME];

    do {
        printf("Escolha %d para iniciar a compra ou %d para finalizar: \n", INICIAR, FINALIZAR);
        scanf("%d", &escolha);
        while (getchar() != '\n');

        if (escolha != INICIAR && escolha != FINALIZAR) {
            printf("Opcao invalida.\n");
        }
    } while (escolha != INICIAR && escolha != FINALIZAR);

    if (escolha == INICIAR) {
        processarCompra(&Preco_Total, lista_de_compras, &indice_lista);
    }

    if (escolha == FINALIZAR || (escolha == INICIAR && indice_lista > 0)) {
        processarPagamento(Preco_Total, lista_de_compras, indice_lista);
    }

    printf("\nObrigado por comprar conosco!\n");
    return 0;
}