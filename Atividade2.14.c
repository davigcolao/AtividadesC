#include <stdio.h>
#include <stdlib.h>

void main(){
    int ano;

    printf("Digite um ano: ");
    scanf("%d", &ano);
    
    if (ano % 100 == 0){
        if(ano % 400 == 0){
            printf("Ano é bissexto");
        }else{ printf("Não é bissexto"); }
    }else if(ano % 4 == 0){
        printf("Ano é bissexto");
    }else{ printf("Não é bissexto"); }

}