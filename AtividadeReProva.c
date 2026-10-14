#include <stdio.h>
#include <stdlib.h>

/*Vender esfihas*/

void main(){

    int c, f, q, e;

    printf(" Quantas esfihas comprará (carne, queijo, frango e ervas): ");
    scanf("%d %d %d %d", &c, &f, &q, &e);

    float preco = (c + f + q + e) * 2.2;

    c = c + c / 5;
    f = f + f / 4;
    q = q + q / 5;
    e = e + e / 3;

    printf("%.2f", preco);
}