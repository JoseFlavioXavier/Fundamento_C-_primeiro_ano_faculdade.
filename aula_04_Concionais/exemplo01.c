#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {

    float preco_Bolo = 9.00;
    float preco_Agua = 2.00;
    float preco_Chocolate = 20.00;
    float Preco_Total = 0.0;
    int escolha;
    int indice_lista = 0;
    char lista_de_compras[10][20];
    char entrada_usuario[50];
    char forma_pagamento[30];

    // Escolha incial, necessárim começar com o "do"
    do {
        printf("Escolha 1 para iniciar a compra ou 2 para finalizar: \n");
        scanf("%d", &escolha);
        while (getchar() != '\n'); 

        if (escolha != 1 && escolha != 2) {
            printf("Opcao invalida. Por favor, digite 1 ou 2.\n");
        }
    } while (escolha != 1 && escolha != 2);
    
    // seleção de produtos
    while (escolha == 1) {
        printf("\nDigite o produto para adicionar (Bolo, Agua, Chocolate):\n");
        fgets(entrada_usuario, sizeof(entrada_usuario), stdin);

        for (int i = 0; entrada_usuario[i]; i++) {
            entrada_usuario[i] = tolower(entrada_usuario[i]);
        }

        if (strstr(entrada_usuario, "bolo") != NULL) {
            Preco_Total += preco_Bolo;
            strcpy(lista_de_compras[indice_lista], "Bolo");
            indice_lista++;
        } else if (strstr(entrada_usuario, "agua") != NULL) {
            Preco_Total += preco_Agua;
            strcpy(lista_de_compras[indice_lista], "Agua");
            indice_lista++;
        } else if (strstr(entrada_usuario, "chocolate") != NULL) {
            Preco_Total += preco_Chocolate;
            strcpy(lista_de_compras[indice_lista], "Chocolate");
            indice_lista++;
        } else {
            printf("Produto nao encontrado. Por favor, tente novamente.\n");
        }

        // validação para continuar a compra
        printf("\nDeseja continuar comprando? Digite 1 para sim ou 2 para nao: \n");
        scanf("%d", &escolha);
        while (getchar() != '\n'); // Limpa o buffer
    }

    //PAGAMENTO
    if (escolha == 2) {
        printf("\n--- Sua Lista de Compras ---\n");
        for (int i = 0; i < indice_lista; i++) {
            printf("- %s\n", lista_de_compras[i]);
        }
        printf("\nO total da compra e de R$%.2f\n", Preco_Total);
        printf("\nEscolha a sua forma de pagamento (Dinheiro, Pix, Cartao a vista, Parcelado 2x, Parcelado 3x+):\n");
        fgets(forma_pagamento, sizeof(forma_pagamento), stdin);
        
        for (int i = 0; forma_pagamento[i]; i++) {
            forma_pagamento[i] = tolower(forma_pagamento[i]);
        }
        if (strstr(forma_pagamento, "dinheiro") != NULL || strstr(forma_pagamento, "pix") != NULL) {
            Preco_Total = Preco_Total * 0.85;
            printf("Desconto de 15%% aplicado. Valor final: R$%.2f\n", Preco_Total);
        } else if (strstr(forma_pagamento, "cartao a vista") != NULL) {
            printf("Pagamento no cartao a vista. Valor final: R$%.2f\n", Preco_Total);
        } else if (strstr(forma_pagamento, "parcelado 2x") != NULL) {
            printf("Pagamento parcelado em 2x. Valor final: R$%.2f\n", Preco_Total);
        } else if (strstr(forma_pagamento, "parcelado 3x+") != NULL) {
            Preco_Total = Preco_Total * 1.10;
            printf("Juros de 10%% aplicado. Valor final: R$%.2f\n", Preco_Total);
        } else {
            printf("Forma de pagamento nao reconhecida. A compra nao pode ser finalizada.\n");
        }
    }
    
    printf("\nObrigado por comprar conosco!\n");

    return 0;
}