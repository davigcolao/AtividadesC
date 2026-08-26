#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void main(){

    int x1 , x2, x3, x4, y1, y2, y3, y4;
    printf("Digite as coordenadas do canto superior esquerdo do retangulo 1: ");
    scanf("%d %d", &x1, &y1);
    printf("Digite as coordenadas do canto inferior direito do retangulo 1: ");
    scanf("%d %d", &x2, &y2);
    printf("Digite as coordenadas do canto superior esquerdo do retangulo 2: ");
    scanf("%d %d", &x3, &y3);
    printf("Digite as coordenadas do canto inferior direito do retangulo 2: ");
    scanf("%d %d", &x4, &y4);

    if (x3 < x2 && y3 > y2) {
        printf("Os retangulos se sobrepoem.\n");
    } else {
        printf("Os retangulos nao se sobrepoem.\n");
    }
}