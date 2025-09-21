#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	
	int numero, palpite;
	
	srand(time(NULL));
	numero = rand() % 50 + 1;
	
	do{
		printf("Digite um número inteiro de 1 a 50: \n");
		scanf("%d", &palpite);
		
		if (palpite < 1 || palpite > 50) {
            printf("Número fora do intervalo permitido. Por favor tente outro número: \n"); 
		}else if(numero > palpite){
			printf("Tente um número maior\n");
		}else if (numero < palpite){
			printf("Tente um número menor\n");
		}else{
			printf("Parabéns! Você acertou!");
		}
		
	}while(palpite != numero);
	
	return 0;
}