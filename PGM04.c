//Daniel Nogueira lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
	
//Variaveis
	float media,km,consumo;
	
//Leituras e Escritas
	printf ("PROGRAMA QUE CALCULA O CONSUMO MÉDIO DO AUTOMÓVEL\n");
	printf ("A distância percorrida do automóvel: ");
	scanf ("%f", &km);
	
	printf ("O total de combustível gasto: ");
	scanf ("%f", &consumo);
	
//Processamento
	media = km / consumo;
	
//Resultado
	printf ("Consumo total gasto: %.2f KM/L", media);
	
	return 0;
	}