//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
		
//Variaveis
	int x,n;
	
//Leituras e Escritas
	printf ("PROGRAMA QUE SOMA + 1 ATÉ O NúMERO PEDIDO\n");
		
	printf ("Qual o número: ");
	scanf ("%d", &n);
	
//Processamento e Resultado
	
	for (x = 1; x < n; x++){
		printf ("%d + 1 = %d\n", x, x + 1);
	}
	
	return 0;
	}