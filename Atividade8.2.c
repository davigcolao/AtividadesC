#include <stdio.h>

int main(){

FILE *pf = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8,2.txt", "r");
int n, maior;

fscanf(pf, "%d", &maior);

while(fscanf(pf, "%d", &n) == 1){
    if(n > maior){
        maior = n;
    }
}

int i = 0;

rewind(pf);

while(fscanf(pf, "%d", &n) == 1){
    if(n == maior){
        i++;
    }
}

printf("O maior numero é %d", maior);
printf("\nEle aparece %d vezes", i);

fclose(pf);
}