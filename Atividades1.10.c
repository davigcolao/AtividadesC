#include <stdio.h>
#include <stdlib.h>

void main(){
    int r, n100, n50, n10, n1;

    printf("Digite a quantidade de dinheiro: ");
    scanf("%d", &r);

    n100 = r / 100;
    n50 = (r % 100) / 50;
    n10 = ((r % 100) %50) / 10;
    n1 = ((r % 100) % 50) % 10;

    printf("Notas de 100: %d\nNotas de 50: %d\nNotas de 10: %d\nNotas de 1: %d\n", n100, n50, n10, n1);
}