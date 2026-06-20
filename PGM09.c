//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
	
//Variaveis
	int numero;
	
//Leituras e Escritas
	printf ("PROGRAMA QUE VERIFICA SE O NÚMERO É PAR OU ÍMPAR\n");
	
	printf ("Digite um número inteiro: ");
	scanf ("%d", &numero);
	
//Processamento e Resultados
	if(numero % 2 == 0) {
		printf ("O número %d é PAR\n", numero);
	} else {
		printf ("O número %d é ÍMPAR\n", numero);
	}
	
	return 0;
}