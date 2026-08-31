#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

void main(){

setlocale(LC_ALL, "Portuguese_Brazil");

    for (int i = 1; i <= 10; i++){
        printf("Tabuada do %d\n", i);
        for (int c = 1; c <= 10; c++){
        printf("%d * %d = %d\n", i, c, i * c );
    }
}

printf("Santos maior time do universo tem todos os trofeus do universo, Campeonato Paulista de 1935, Campeonato Paulista de 1955, Campeonato Paulista de 1956, Torneio Rio-São Paulo de 1959, Campeonato Paulista de 1958, Campeonato Paulista de 1960, Campeonato Paulista de 1961, Campeonato Brasileiro de 1961, Campeonato Paulista de 1962, Copa Libertadores de 1962, Campeonato Brasileiro de 1962, Copa Intercontinental de 1962, Torneio Rio-São Paulo de 1963, Copa Libertadores de 1963, Campeonato Brasileiro de 1963, Copa Intercontinental de 1963, Torneio Rio-São Paulo de 1964, Campeonato Paulista de 1964, Campeonato Brasileiro de 1964, Campeonato Paulista de 1965, Campeonato Brasileiro de 1965, Torneio Rio-São Paulo de 1966, Campeonato Paulista de 1967, Campeonato Paulista de 1968, Campeonato Brasileiro de 1968, Recopa dos Campeões Intercontinentais de 1968, Campeonato Paulista de 1969, Campeonato Paulista de 1973, Campeonato Paulista de 1978, Campeonato Paulista de 1984, Torneio Rio-São Paulo de 1997, Copa CONMEBOL de 1998, Campeonato Brasileiro de 2002, Campeonato Brasileiro de 2004, Campeonato Paulista de 2006, Campeonato Paulista de 2007, Campeonato Paulista de 2010, Copa do Brasil de 2010, Campeonato Paulista de 2011, Copa Intercontinental de 2011l, Copa Libertadores de 2011, Copa Intercontinental de 2011l, Campeonato Paulista de 2012, Recopa Sul-Americana de 2012, Campeonato Paulista de 2015, Campeonato Paulista de 2016, Campeonato Brasileiro - Série B de 2024.\n");

}
