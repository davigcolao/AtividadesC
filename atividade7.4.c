#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct{
    float larg, comp;
}terreno;

int main(){

    terreno t[100];
    srand(time(NULL));

    int imax = 0;   
    for (int i = 1; i < 100; i++){
        if(2*(t[i].larg + t[i].comp) > 2*(t[imax].larg + t[imax].comp))
        imax = i;
    }
}