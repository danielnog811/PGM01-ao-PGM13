//Daniel Nogueira Lopes 0027826
	
//Bibliotecas	
#include <stdio.h>
#include <locale.h>
#include <math.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
	
//Variaveis
	float area, raio;
	
//Entradas e Saidas
	printf ("PROGRAMA QUE CALCULA A ÁREA DO CIRCULO\n");
	printf ("Informe o raio do círculo: ");
	scanf ("%f", &raio);
	
//Processamento
	area = M_PI * pow(raio, 2);
	
//Resultado
	printf ("A área do círculo é: %.2f\n", area);
	
	return 0;
	}

	