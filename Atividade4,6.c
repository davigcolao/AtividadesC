#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <locale.h>

int main (){
    char pal[100]; 
    int length, i, j;
    int ispal = 1;

    printf("Digite a palavra: ");
    scanf("%s", pal);

    length = strlen(pal);
    
    i = 0;
    j = length - 1;

    while( i < j ) {                
        if ( pal[i] != pal[j] ) {
            ispal = 0; 
            break;
        }
        i++;
        j--;
    }

    if (ispal) {
        printf("Eh um palindromo.\n");
    } else {
        printf("Nao eh um palindromo.\n");
    }

    return 0;
}
