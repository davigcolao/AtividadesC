#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

/*Escreva um programa que lê uma série de números, imprimindo a média dos números que
já entraram. O programa inicia perguntando quantos números serão digitados mas não
pode armazenar os valores que vão chegando. Por exemplo:
Número | Média
2      | 2
5      | 3.5
7      | 4.666
2      | 4
Depois adapte seu programa para não perguntar mais quantos números serão digitados,
faça ele ler números até que seja dado um número negativo.
*/

void main(){

    setlocale(LC_ALL, "Portuguese_Brazil");

    int n, s;
    float media;

    printf("Digite a quantidade de números: ");
    scanf("%d", &n);

    s = 0;
    media = 0;

    for (int i = 1; i <= n; i++){
        int num;
        printf("Digite o %d° número: ", i);
        scanf("%d", &num);
        s += num;
        media = (float)s / i;
        printf("Média %.2f\n", media);

    }

}