#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

int main() {

    setlocale(LC_ALL, "Portuguese");

    int notas[10000], i, posicao = 1, proxima, tequilas = 0;

    printf("Digite a nota da primeira candidata: ");
    scanf("%d", &notas[0]);

    for (i = 0; i < 9999; i++) {
        notas[i + 1] = (notas[i] * 87) % 601 + 400;
    }

    while (1) {
        if (notas[posicao - 1] % 2 == 0) {
            proxima = (2 * notas[posicao - 1] + 12) % 10000 + 1;
        } else {
            proxima = (3 * notas[posicao - 1] + 6) % 10000 + 1;
        }

        notas[posicao - 1]++;
        tequilas++;

        if (proxima == posicao) {
            printf("Acabou! Harry casará com a candidata na posição %d da mesa, depois de tomar %d tequilas!\n", posicao, tequilas);
            break;
        }

        posicao = proxima;
    }

    return 0;
}
