//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
	
//Variaveis
	float n1,n2;
	
//Leituras e Escritas
	printf ("PROGRAMA QUE DESCOBRE QUAL O MAIOR ENTRE DOIS NÚMEROS\n");
	
	printf ("Digite o primeiro número: ");
	scanf ("%f", &n1);
	
	printf ("Digite o segundo número: ");
	scanf ("%f", &n2);
	
//Processamento e Resultados
	if(n1 > n2) {
		printf ("O maior número é: %.2f\n", n1);
	} else if(n2 > n1) {
		printf ("O maior número é: %.2f\n", n2);
	} else {
		printf ("Os números são iguais: %.2f\n", n1);
	}
	
	return 0;
}