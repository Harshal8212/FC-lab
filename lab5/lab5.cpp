#include<stdio.h>
#include<gmp.h>
#include<unistd.h>



int main(){
		
	mpz_t pol1[1024];
	
	for(int i = 0; i < 1024; i++){
		mpz_init_set(poly1[i], 0);
	}
	
	int n1;
	printf("Enter max degree: ");
	scanf("%d", n1);
	
	for(int i = 0; i < n1; i++){
		printf("Enter coefficient of degree of %d: ", i+1);
		mpz_t coe;
		scanf("%Zd", coe);
		
		mpz_init_set(poly1[i], coe);	
	
	}
	
	
	
	mpz_t pol2[1024];
	for(int i = 0; i < 1024; i++){
		mpz_init_set(poly2[i], 0);
	}
	
	int n2;
	printf("Enter max degree: ");
	scanf("%d", n2);
	
	for(int i = 0; i < n2; i++){
		printf("Enter coefficient of degree of %d: ", i+1);
		mpz_t coe;
		scanf("%Zd", coe);
		
		mpz_init_set(poly2[i], coe);	
	
	}
	
	
	
	
	return 0;
}

