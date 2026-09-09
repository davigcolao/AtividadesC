#include <stdio.h>
#include <stdlib.h>

/*Escreva um programa que recebe um inteiro n e informa se é primo ou não*/

int main(){
    int n, j, primo = 1;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    if (n <= 1){
        primo = 0;
    }else if(n % 2 == 0){
        if (n == 2){
            primo = 1;
        }else
        primo = 0;
    }else{
        j = 3;
        while (j * j <= n){
            if (n % j == 0){
                primo = 0;
                break;
            } 
        j += 2;
        }
    }
    if (primo == 1){
        printf("É primo");
    }else{
        printf ("não é primo"); 
    }

    return 0;
    }