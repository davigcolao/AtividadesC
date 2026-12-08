#include <stdio.h>
#include <stdlib.h>

void main(){
    int a, b;

    printf("Digite os valores de A e B: ");
    scanf("%d %d", &a, &b);

    while(b != 0){
        int tmp = a;
        a = b;
        b = tmp % b;
    }

    printf("%d", a);
}