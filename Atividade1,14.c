#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

/*
Corpo celeste Fator de conversï¿½o
Mercï¿½rio 0.3649337410
Vï¿½nus 0.9041794087
Marte 0.3812436289
Lua 0.1651376146
Terra 1
Jï¿½piter 2.6513761467
Saturno 1.1386340468
Urano 1.0693170234
Netuno 1.3506625891
Plutï¿½o 0.2252803261





*/
void main(){

    setlocale(LC_ALL, "Portuguese_Brazil");
    
    int tP, lP, mP, vP, aP, jP, sP, uP, nP, pP;
    
    printf(" Digite o seu peso na terra ");
    scanf("%d", &tP);

    lP = tP * 0.1651376146;
    mP = tP * 0.3649337410;
    vP = tP * 0.9041794087;
    aP = tP * 0.3812436289;
    jP = tP * 2.6513761467;
    sP = tP * 1.1386340468;
    uP = tP * 1.0693170234;
    nP = tP * 1.3506625891;
    pP = tP * 0.2252803261;
    
    printf("Seu peso na lua é: %d\n", lP);
    printf("Seu peso em mercurio é: %d\n", mP);
    printf("Seu peso em venus é: %d\n", vP);
    printf("Seu peso em marte é: %d\n", aP);    
    printf("Seu peso em jupiter é: %d\n", jP);
    printf("Seu peso em saturno é: %d\n", sP);
    printf("Seu peso em urano é: %d\n", uP);
    printf("Seu peso em netuno é: %d\n", nP);
    printf("Seu peso em plutao é: %d\n", pP);


}