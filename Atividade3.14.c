#include <stdio.h>
#include <stdlib.h>

void main(){
    int n, p = 1;

    printf("Digite o valor de n: ");
    scanf("%d", &n);

    if(n < 2){
        p = 0;
    }else{
        for( int i = 2;i * i <= n; i++ ){
            if (n % i == 0){
                p = 0;
                break;
            }
        }
    }

    if(p){
        printf("%d é primo", n);
    }else{ printf("%d não é primo", n); }
}