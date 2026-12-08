#include <stdio.h>
#include <stdlib.h>

int main(){

FILE *pf = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8.txt", "r");
int n, maior;

if(pf == NULL){
    printf("Arquivo não abriu");
    return 1;
}

fscanf(pf, "%d", &maior);

while(fscanf(pf, "%d", &n) == 1){
    if(n > maior){
        maior = n;
    }
}

printf("maior é %d", maior);

fclose(pf);

return 0;
}
