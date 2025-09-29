#include<stdio.h>
#include<gmp.h>
#include<unistd.h>

mpz_t poly1[1024];
mpz_t poly2[1024];
mpz_t sum[1024]
	
int addition(int n1, int n2){
	
	mpz_t xor;
	mpz_inits(xor, NULL);
	
	for(int i = 0; i < 1024; i++){
		mpz_init_set_ui(sum[i], 0);
	}
	
	int x = 0, y  = 0, z = 0;
	while(x <= n1 && y <= n2){
		
		mpz_xor(xor, poly1[x], poly2[y]);
		mpz_init_set(sum[z], xor);
		
		x++;
		y++;
		z++;
		
	}
	
	while(x <= n1){
		mpz_init_set(sum[z], poly1[x]);
		x++;
		z++;
	}
	
	while(y <= n2){
		mpz_init_set(sum[y], poly2[y]);
		y++;
		z++;
	}
	
	mpz_clears(xor, NULL);
	
	return z;
}

int main(){
		
	mpz_t coe;
	mpz_inits(coe, NULL);
	
	

	
	
	for(int i = 0; i < 1024; i++){
		mpz_init_set_ui(poly1[i], 0);
	}
	
	int n1;
	printf("Enter max degree: ");
	scanf("%d", &n1);
	
	for(int i = 0; i <= n1; i++){
		printf("Enter coefficient of degree of %d: ", i);
		
		gmp_scanf("%Zd", coe);
		
		mpz_init_set(poly1[i], coe);	
	
	}
	
	
	

	for(int i = 0; i < 1024; i++){
		mpz_init_set_ui(poly2[i], 0);
	}
	
	int n2;
	printf("Enter max degree: ");
	scanf("%d", &n2);
	
	for(int i = 0; i <= n2; i++){
		printf("Enter coefficient of degree of %d: ", i);
		
		gmp_scanf("%Zd", coe);
		
		mpz_init_set(poly2[i], coe);	
	
	}
	
	
	printf("Sum is :\n");
	int z = addition(n1, n2);
	for(int i = 0; i < z; i++){
		cout<<sum[i]<<" ";
	}
	cout<<endl;
	
	for (int j = 0; j < 1024; j++) mpz_clear(poly1[j]);
	for (int j = 0; j < 1024; j++) mpz_clear(poly2[j]);
	mpz_clears(coe, NULL);
	
	return 0;
}

