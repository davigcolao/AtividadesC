#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>
#include <string.h>

//Faça a media do exercicio anterior

void main(){
 
    setlocale(LC_ALL, "Portuguese");

     int a, b, s;
     float m;

    printf("Digite o valor de A: ");
    scanf("%d", &a);
    printf("Digite o valor de B: ");
    scanf("%d", &b);

    if (a > b){
        int temp = a;
        a = b;
        b = temp;
    }

    int i;

    while (a < b - 1){
        i = a++;
        s =  i + (b - 1);
        printf("s = %d + %d = %d\n", a, (b - 1), s);
    }

    i = b - 1;

    m = (float)s / i;
    printf("m = %f / %d = %.2f\n", (float)s, i, m);

    printf("A soma de todos os números inteiros entre A e B é: %d\n", s);
    printf("A média dos números inteiros entre A e B é: %.2f\n", m);
}