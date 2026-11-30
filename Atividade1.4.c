#include <stdio.h>
#include <stdlib.h>


void main(){
    int a = 5;
    int b = 11;
    printf("a = %d e b = %d\n", a, b);

    int tmp;
    tmp = a;
    a = b;
    b = tmp;

    printf("a = %d e b = %d\n", a, b);

}