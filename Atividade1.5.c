#include <stdio.h>
#include <stdlib.h>

void main(){
    float c, f;

    printf("Digite a temperatura em Fahrenheit: ");
    scanf("%f", &f);

    c =(f - 32) * 5/9;

    printf("%.2f", c);
}