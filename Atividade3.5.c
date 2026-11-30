#include <stdio.h>
#include <stdlib.h>

 void main(){

    int n, sum = 0;

    printf("Digite o valor de N: ");
    scanf("%d", &n);

    for(int i = 0; n > 0; i++){
        sum = sum + n % 10;
        n = n / 10;
    }
    printf("%d", sum);
 }