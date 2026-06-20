//Daniel Nogueira Lopes 0027826

//Bibliotecas
#include <stdio.h>
#include <locale.h>

int main (){
	setlocale (LC_ALL, "Portuguese");
	
//Variaveis
	int tf,tp,ta;
	float pf,pp;
	
//Entradas e Saidas
	printf ("PROGRAMA DE PERCENTUAL DE FREQUÊNCIA\n");
	printf ("Digite o total de faltas: ");
	scanf ("%d", &tf);
	
	printf ("Digite o total de presenças: ");
	scanf ("%d", &tp);
	
//Processamento
	ta = tf + tp;
	pf = (float)tf / ta;
	pp = (float)tp / ta;
	
//Resultados
	printf ("O percentual de faltas foi de: %.2f%%\n", pf * 100);
	printf ("O percentual de presenças foi de: %.2f%%\n", pp * 100);
	
	return 0;
}