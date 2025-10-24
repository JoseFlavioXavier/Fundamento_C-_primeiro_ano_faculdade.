#include<stdio.h>
#include<stdlib.h>

int main(){
int contador_vezes = 0;
int fora_intervalo = 0;
int valor_digitado;
printf("Digite 10 valores diferentes: \n");
while (contador_vezes < 10){
    printf("numero %d:\n", contador_vezes + 1);
    scanf("%d", &valor_digitado);
if (valor_digitado >=10 || valor_digitado <20 ){
    fora_intervalo++;
}   
contador_vezes++;
}
printf("o total de numero entre 10 a 20 e %d", fora_intervalo);
return 0;
}
