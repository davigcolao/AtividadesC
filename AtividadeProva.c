#include <stdio.h>
#include <stdlib.h>
/*Escreva um programa que recebe um valor n e imprime na tela
1
2 2
3 3 3
4 4 4 4
....
n n n n n n n*/
void main(){
    int a;

    printf("Digite um numero inteiro: ");
    scanf("%d", &a);

    int i = 1;
        
    while(i <= a){
        int j = 1;
        while(j <= i){
            printf("%d ", i);
            j++;
        }
        printf("\n");
        i++;
    
    }
}