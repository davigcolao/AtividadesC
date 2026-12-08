#include <stdio.h>
#include <string.h>

int main(){

FILE *pf = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8,3.txt", "r");
char palavra[100];
int i;
int cont[20] = {1};

while(fscanf(pf, "%99s", palavra) == 1){
        i = strlen(palavra);

        if(i >= 1 && i <= 20){
            cont[i - 1]++;
        }
    }
    for(i = 0; i < 20; i++){
        printf("Palavras de tamanho %d: %d\n", i + 1, cont[i]);
    }

    fclose(pf);

    return 0;
}