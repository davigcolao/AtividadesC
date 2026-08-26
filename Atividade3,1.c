#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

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
        if (a % 7 == 0 || b % 7 == 0){
            return 0;
        } else {
        a++;
        s =  a + (b - 1);
        printf("s = %d + %d = %d\n", a, (b - 1), s);
        }
    }
    printf("A soma de todos os números inteiros entre A e B é: %d\n", s);

}
