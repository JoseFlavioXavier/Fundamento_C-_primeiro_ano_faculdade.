#include<stdio.h>
#define pos 5

int main(){
    int cont_par = 0;
    int cont_impar = 0;
    int vetor_a[pos];
    int vetor_par[pos];
    int vetor_impar[pos];
    int temp;
    int posicao_par;
    int posicao_impar;
    for (int i = 0; i < pos; i++){
        printf("Digite 5 numeros \n");
        scanf("%d", &vetor_a[i]);
    }
    for (int i = 0; i < pos; i++){
        if (vetor_a[i] % 2 == 0){
            vetor_par[cont_par] = vetor_a[i];
            cont_par++;
        } else{
            vetor_impar[cont_impar] = vetor_a[i];
            cont_impar++;
        }
        posicao_par = cont_par;
        posicao_impar = cont_impar;
        //ordenacao par
        for (int i = 0; i < posicao_par - 1; i++){
            for (int j = 0; i < posicao_par - i - j; i++){
                if (vetor_par[j] > vetor_par[j + 1]){
                    temp = vetor_par[j];
                    vetor_par[j] = vetor_par[j + 1];
                    vetor_par[j + 1] = temp;
                    
                }
                
            }
            
        }
        
        
    }
    //ordenacao impar
    for (int i = 0; i <posicao_impar - 1; i++){
        for (int j = 0; i < posicao_impar - 1 - j; i++){
            if (vetor_impar[j]> vetor_impar[j + 1]){
                temp = vetor_impar[j];
                vetor_impar[j] = vetor_impar[j + 1];
                temp = vetor_impar[j + 1];
            }
            
        }
        
    }
    //impressão resultados
    printf("Os resultados sao \n");
    printf("------------------------- \n");
    printf("Pares \n");
    for (int i = 0; i < posicao_par; i++){
        printf("%d ", vetor_par[i]);
    }
    printf("impares \n");
    for (int i = 0; i < posicao_impar; i++){
        printf("%d ", vetor_impar[i]);
    }
    
   getchar();
   return 0;
}