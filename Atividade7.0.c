/*Apresente uma struct para guardar uma data (dia,mês,ano). Depois cumpra as tarefas abaixo:
(a) escreva uma função que imprime uma data com o formato adequado; (b) escreva uma função que recebe duas datas e imprime a data mais antiga;
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct{
    int dia, mes, ano;
} Data;

int main(){
    Data d1, d2;

    printf("Digite a primeira data (xx/xx/xxxx): ");
    scanf("%d %d %d", &d1.dia, &d1.mes, &d1.ano);

    printf("Digite a segunda data (xx/xx/xxxx): ");
    scanf("%d %d %d", &d2.dia, &d2.mes, &d2.ano);

    imprimeData(d1);
    imprimeData(d2);

    printf("\nMais antiga: ");
    maisAntiga(d1, d2);

    return 0;
}

void imprimeData(Data d){
    printf("\n%d/%d/%d", d.dia, d.mes, d.ano);
}

void maisAntiga(Data a, Data b){
    if (a.ano < b.ano || 
        a.ano == b.ano && a.mes < b.mes || 
        a.ano == b.ano && a.mes == b.mes && a.dia < b.dia){
            imprimeData(a);
        }else{
            imprimeData(b);
        }
}