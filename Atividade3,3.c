#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
//O programa deve receber dois valores e achar a soma de todos os n�meros inteiros entre eles. Programa deve funcionar at� quando A � maior que B. (ex.: A = 2, B = 5, soma = 3 + 4 = 7)

void main(){

    setlocale(LC_ALL, "Portuguese");
    
    int a, b, s;

    printf("Digite o valor de A: ");
    scanf("%d", &a);
    printf("Digite o valor de B: ");
    scanf("%d", &b);

    if (a > b){
        int temp = a;
        a = b;
        b = temp;
    }

    while (a < b - 1){
        a++;
        s =  a + (b - 1);
        printf("s = %d + %d = %d\n", a, (b - 1), s);
    }
    printf("A soma de todos os n�meros inteiros entre A e B �: %d\n", s);

}