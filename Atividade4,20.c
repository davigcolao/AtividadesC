#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <locale.h>


int main () {
    setlocale(LC_ALL, "Portuguese_Brazil");


	char par[100];
    int i;

    printf("Escreva as parenteses ");
	scanf("%s", par);
    
    for (i = 0; par[i] != '\0'; i++ ) {
            if (par[i] == '(' ) {
                printf("Letra %d: %c é abrida\n", i, par[i]);
                }else if (par[i] == ')' ) {
                    printf("Letra %d: %c é fechada\n", i, par[i]);
                }else{  
                    printf("Letra %d: %c não é parentese\n", i, par[i]);
                }
        }                
        return 0;
}