#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

/*Escreva um programa que recebe um inteiro n e escreve n com separadores a cada 3
dígitos. Por exemplo, se n = 123456789 então seu programa deve escrever 123.456.789.
Depois teste seu programa com os números 9, 19, 109, 1009 e 10009.*/

int main(){

    setlocale(LC_ALL, "Portuguese_Brazil");

    int n, i = 0;
    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    while (n > 0){
        if (i == 3){
            printf(".");
            i = 0;
        }
        printf("%d", n % 10);
        n /= 10;
        i++;
        
    }
    return 0;
}