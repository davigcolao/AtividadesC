#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

int main(){

    setlocale(LC_ALL, "Portuguese_Brazil");

    int a, ab;

    printf(" Insira um ano: ");
    scanf("%d", &a);


    if (a % 4 == 0 && a % 100 != 0 || a % 400 == 0) {
        printf(" O ano %d é bissexto\n", a);
    } else {
        printf(" O ano %d não é bissexto\n", a);
    }

    return 0;
}
