#include <stdio.h>

int main(){

FILE *pf = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8,1.txt", "r");
FILE *par = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8,1par.txt", "w");
FILE *impar = fopen("C:\\Users\\user\\Desktop\\VSC\\TXTs\\Atividade8impar.txt", "w");
int n;

while(fscanf(pf, "%d", &n) == 1){
    if(n % 2 == 0){
    fprintf(par, "\n%d", n);
    } else {
    fprintf(impar, "\n%d", n);
    }
}

fclose(pf);
fclose(par);
fclose(impar);

return 0;
}