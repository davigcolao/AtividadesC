#include <stdio.h>
#include <string.h>

int main(){

FILE *fa = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8,4a.txt", "r");
FILE *fb = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8,4b.txt", "r");

char chara[255], charb[255];
int linha = 1;
int diferente = 0;

while(1){
    
char *a = fgets(chara, 255, fa);
char *b = fgets(charb, 255, fb);

if(a == NULL && b == NULL){
    break;
}

if(a == NULL || b == NULL || (strcmp(chara, charb) != 0)){
    printf("Os arquivos são diferentes");
    printf("\nDiferença na linha %d", linha);
    diferente = 1;
    break;
}

linha++;

}

if(diferente == 0){
    printf("Os arquivos são iguais");
}

fclose(fa);
fclose(fb);

return 0;
}