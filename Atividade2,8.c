#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

void main(){

    setlocale(LC_ALL, "Portuguese_Brazil");

    int a, b, c;

    printf("Digite o valor de A, B, C: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("Os valores digitados são: %d, %d, %d\n", a, b, c);

    if (a <= 0 || b <= 0 || c <= 0) {
        printf(" Não é um triângulo\n");    
    } else if (a != b && a == c || b != c && b == a || c != a && c == b) {
        printf(" É um triângulo isósceles\n");
    } else if (a != b && b != c && a != c) {
        printf(" É um triângulo escaleno\n");
    } else if (a == b && a == c) {
        printf(" É um triângulo equilátero\n");
    }

}