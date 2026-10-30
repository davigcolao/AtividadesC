#include <stdio.h>

struct Player { 
	char simb;
	int vida;
	int cor;
	int lin;
	int col;
	int vlin;
	int vcol;
};

void printPlayer (struct Player p){
	printf("Simbolo: %c \n", p.simb);
	printf("Vida: %d \n", p.vida);
	printf("cor: %d \n", p.cor);
	printf("lin e col: %d, %d \n", p.lin, p.col);
	printf("vel lin e col: %d, %d \n", p.vlin, p.vcol);

}

void main(){

	struct Player maria = {'M', 100, 3, 5, 8, 1, 2};
	struct Player jorge = {'J', 55, 3, 5, 8, 1, 2};

	printf("Maria: \n"); printPlayer(maria);
	printf("\nJorge: \n"); printPlayer(jorge);

}
