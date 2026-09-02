#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

/*Em um Universo Paralelo, o Deus supremo decide:
(a) No dia 1, vou colocar um coelhinho no planeta Zorg, que está vazio.
(b) No dia 2, vou colocar mais um coelhinho no planeta Zorg.
(c) A partir do dia 3 vou colocar no planeta Zorg a quantidade de coelhinhos que havia
2 dias antes.
Escreva um programa que diz quantos coelhinhos estão em Zorg no dia n.*/

void main(){

    setlocale(LC_ALL, "Portuguese_Brazil");

    int coelho, dia = 0;

    printf("Digite a quantidade de dias: ");
    scanf("%d", &dia);

    while (dia <= 0){
        printf("Dia inválido! Digite novamente: ");
        scanf("%d", &dia);
    }

    if (dia == 1 || dia == 2){
        coelho = dia; 
    } else {
        int c2D = 1;
        int cDa = 2;   

        for (int i = 3; i <= dia; i++){
            coelho = cDa + c2D;            
            c2D = cDa;
            cDa = coelho;
        }
    }

    printf("\nNo dia %d, tem %d coelhos\n", dia, coelho);
}
