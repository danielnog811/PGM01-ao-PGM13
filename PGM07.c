//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
	
//Variaveis
	float numero;
	
//Entradas e Saidas
	printf ("PROGRAMA QUE VERIFICA SE O NÚMERO É POSITIVO, NEGATIVO OU ZERO\n");
	printf ("Digite um número: ");
	scanf ("%f", &numero);
	
//Processamento e Resultados
	if(numero > 0) {
		printf ("O número %.2f é POSITIVO\n", numero);
	} else if(numero < 0) {
		printf ("O número %.2f é NEGATIVO\n", numero);
	} else {
		printf ("O número é ZERO\n");
	}
	
	return 0;
}