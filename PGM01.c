//Daniel Nogueira Lopes 0027826
	
//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
		
//Variaveis
	float din;
	
//leitura e Escrita
	printf("Quanto de dinheiro voçê tem?");
	scanf("%f", &din);
	
//Processamento e Resultados
	if (din > 50){
		printf ("Amigão vá ao cinema, você está RICO\n");
	}
	else {
		printf ("Amigão fique em casa assistindo FAUSTÃO \n");
	}
	
	return 0;
	}