#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char** args){
	if(argc < 2){ printf("Se requieren mas argumentos\n"); return -1;}
		
	char *Tem;
	int Tpalabra, Tclave;
	srand(time(NULL));
	// Conocer el tamaño de las palabras y verificacion de letras 
	for(Tem = args[1];*Tem;Tem++); Tpalabra = Tem - args[1];
	if(*Tem){printf("Error en el mensaje\n"); return -1;}
	
	unsigned char *K = malloc(sizeof(char) * (Tpalabra + 1));
	unsigned char *Clave = malloc(sizeof(char) * (Tpalabra + 1));
	unsigned char *Descifrado = malloc(sizeof(char) * (Tpalabra + 1));
	int i = 0; 
	
	// Generamos la clave
	for(int j = 0; j<Tpalabra; j++)
		K[j] = rand()%256;
	printf("Clave: ");
	for(int j = 0; j<Tpalabra; j++) printf("%d:%c  ", K[j], K[j]); printf("\n");
	// Cifrado
	for(Tem = args[1]; i < Tpalabra; i++, Tem++)
			Clave[i] = (((*Tem) ^ (K[i])));
	Clave[Tpalabra] = 0;
	
	// Descifrado
	for(i = 0, Tem = Clave; i < Tpalabra; i++, Tem++)
			Descifrado[i] = (((*Tem) ^ (K[i])));
	Descifrado[Tpalabra] = 0;
	
	
	// Imprimir resultados
	printf("Cifrado: ");
	for(int j = 0; j<Tpalabra; j++) printf("%d:%c  ", Clave[j],Clave[j]); printf("\n");
	
		printf("Descifrado: ");
	for(int j = 0; j<Tpalabra; j++) printf("%c ", Descifrado[j]); printf("\n");
	
	return 0;
}
