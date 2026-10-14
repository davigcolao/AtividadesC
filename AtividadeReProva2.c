#include <stdio.h>

void main(){
    
    int num, soma = 0, tot = 0;

    while (1 > 0){
        scanf(num);
        if (num > 0){
            soma += num;
            tot++;
        }
        if(num == 0) break;
    }
    printf(1,0 * soma / tot);
}