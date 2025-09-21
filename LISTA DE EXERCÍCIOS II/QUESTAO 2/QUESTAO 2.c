#include<stdio.h>

int main(){
	
	int N;
	int soma=0;
	printf("Insira o número desejado: ");
	scanf("%d", &N);
	
	for(int i= 1; i<=N; i++ ){
		
		soma = soma + (i*i);
	
	}
	
	printf("A soma dos quadrados dos primeiros %d números é igual a: %d", N, soma);
	
	return 0;
}