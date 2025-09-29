
#include<unistd.h>
#include<gmp.h>
#include <stdio.h>

int main(){


	mpz_t x, z;
	mpz_init(x);	
	mpz_init(z);
	
	
	gmp_printf("Enter value for variable x : ");
	gmp_scanf("%Zd", x);
	
	unsigned int n;
	printf("Enter value for n to find Nth Root of X : ");
	scanf("%u", &n);
	

	mpz_root(z, x, n);
	gmp_printf("Nth root of X is %Zd\n", z);
	
	int check;
	
	check = mpz_perfect_square_p(x);
	
	if(check != 0 ){
		gmp_printf("\n%Zd is Perfect square Number\n ", x);
	}
	else{
		gmp_printf("\n%Zd is NOT Perfect square Number\n ", x);
	}
	
	mpz_clear(x);
	mpz_clear(z);
}
