#include <stdio.h>
#include <stdlib.h>

void main(){
    int vet[10];

    for(int i = 0; i < 10; i++){
        printf("Digite o valor %d: ", i);
        scanf("%d", &vet[i]);
    }

    int menor = vet[0], maior = vet[0];

    for(int i = 0; i <= 9; i++){
        if(vet[i] > maior){
            maior = vet[i];
        }
    }

    for(int i = 9; i >= 0; i--){
        if(vet[i] < menor){
            menor = vet[i];
        }
    }
    for(int i = 9; i >= 0; i--){
        printf("%d ", vet[i]);
    }

    float sum = 0, media;

    for(int i = 0; i <= 9; i++){
        sum = sum + vet[i];
    }

    media = sum / 10;

    int maisProximo = vet[0];
    float menorDist = vet[0] - media;
    if (menorDist < 0) menorDist = -menorDist;

    for (int i = 1; i < 10; i++) {
        float dist = vet[i] - media;
        if (dist < 0) dist = -dist;

        if (dist < menorDist) {
            menorDist = dist;
            maisProximo = vet[i];
        }
    }

    for(int i = 0; i <= 9; i++){
        for(int j = i + 1; j <= 9; j++){
          if(vet[i] == vet[j]){
                printf("\n%d", vet[i]);
                continue;
            }else{continue;}
        }
    }

    printf("\nmaior é %d", maior);
    printf("\nmenor é %d", menor);
    printf("\nsoma é %.2f", sum);
    printf("\nmedia é %.2f", media);
    printf("\no número mais proximo é %d", maisProximo);

}