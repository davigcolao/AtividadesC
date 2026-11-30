#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct{
    int num, den;
} fracao;

fracao mult(fracao a, fracao b){
    fracao r;
    r.num = a.num * b.num;
    r.den = a.den * b.den;

    return r;
}
fracao add(fracao a, fracao b){
    fracao r;
    r.num = a.num * b.den + a.den * b.num; 
    r.den = a.den * b.den;

    return r;
}

int mdc(int a, int b){
    while(b != 0){
        int tmp = a;
        a = b;
        b = tmp % b; 
    }
}

fracao reduce(fracao a){ 
    int m = mdc(a.num, a.den);
    a.num = a.num / m;
    a.den = a.den / m;
    return a;
}

int main(){

    fracao a, b, r;

    printf("Informe os primeiros numeradores e denominadores: ");
    scanf("%d %d", &a.num, &a.den);
    printf("Informe os segundos numeradores e denominadores: ");
    scanf("%d %d", &b.num, &b.den);

    int op;
    printf("1 - Multiplicar\n2 - Somar\n3 - Reduzir\n");
    scanf("%d", &op);

    switch (op) {
        case 1:
            r = mult(a, b);
            break;
        case 2:
            r = add(a, b);
            break;
        case 3:
            r = reduce(a);
            break;
        default:
            printf("Opção invalida");
            return 1;
    }
    printf("Resultado: %d, %d\n", r.num, r.den);
    return 0;
}