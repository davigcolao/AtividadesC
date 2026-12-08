#include <stdio.h>
#include <stdlib.h>

void main(){
    int n, b, r = 0, pot = 1;

    printf("Digite o valor de N: ");
    scanf("%d", &n);
    printf("Digite o valor de B: ");
    scanf("%d", &b);

    for(;n > 0;){
        r = r + (n % b) * pot;
        pot = pot * 10;
        n = n / 2;
    }

    printf("Resultado de %d na base de %d é %d", n, b, r);

}