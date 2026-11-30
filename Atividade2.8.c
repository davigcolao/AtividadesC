#include <stdio.h>
#include <stdlib.h>

void main(){
    int a, b, c;

    printf("Digite 3 valores: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a == b && b == c){
        printf("É um triângulo equilátero");
    }else if(a == b && a != c || b == c && c != a || a == c && a != b){
        printf("É um triangulo isóceles");
    }else if(a != b && a != c){
        printf("É um triangulo escaleno");
    }else{printf("Não é um triangulo");}
}