//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
		
//Variaveis
	float ta,te,vp;
	
//Leituras e Escritas
	printf ("Insira o valor da tarifa de água: ");
	scanf ("%f", &ta);
	
//Procesamento
	te = 0.8 * ta;
	vp = ta + te;
	
//Resultado
	printf ("O valor a ser pago é: %.2f", vp);
	
	return 0;
}