//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
	
//Variaveis
	int n,x;
	
//Leituras e Escritas
	printf ("TABUADAS\n");
	
	printf ("Você quer a tabuada de qual número: ");
	scanf ("%d", &n);
	
//Processamento
	for (x = 1; x <= 10; x++){
		printf ("%d x %d = %d\n", n, x, x * n);
	}
	
	return 0;
}