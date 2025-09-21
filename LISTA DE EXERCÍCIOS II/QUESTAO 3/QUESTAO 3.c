#include<stdio.h>

int main(){
	
	int soma=0;
	int dado; 
	
	while (soma < 20 ){
		printf ("Insira o número sorteado pelo dado: ");
		scanf("%d", &dado);
		
		soma = soma + dado; 
	}
	printf("A soma dos números sorteados pelo dado foi de: %d", soma);
	
	return 0;
}