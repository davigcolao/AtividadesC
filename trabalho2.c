#include <stdio.h>


void main(){

}
int funcao (int vet[], int tam, int val){
    int i = 0;
    int cont = 0;
    while (i < tam){
        if ( vet[i] == val) cont++;
        i++;
    }
    return cont;
}
int funcao (int a, int b){
    int iguais = 0;

    while (a != 0 && b != 0){
        if ( a % 10 == b % 10) iguais++;
        a = a / 10;
        b = b / 10;
    }
    return iguais;
}