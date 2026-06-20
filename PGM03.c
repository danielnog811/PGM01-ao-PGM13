//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
		
//Variaveis
	int idade,idaded;
	
//Leituras e Escritas
	printf ("PROGRAMA QUE CONVERTE IDADE DE ANOS EM DIAS\n");
	
	printf ("Qual a sua idade: ");
	scanf ("%d", &idade);

//Processamento
	idaded = idade * 365,25;
	
//Resultado
	printf ("Sua idade em dias é: %d", idaded);

	return 0;
	}