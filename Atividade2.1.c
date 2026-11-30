#include <stdio.h>
#include <stdlib.h>

void main(){
    int a, b, c;

    printf("Escreva três valores: ");
    scanf("%d %d %d", &a, &b, &c);
    
    int menor;

    if (a <= b && a <= c){
        menor = a;
    }else if (b <= a && b <= c){
        menor = b;
    }else{ menor = c; }

    printf("%d", menor);
}