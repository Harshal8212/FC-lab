#include<unistd.h>
#include<gmp.h>
#include <stdio.h>


int main(){


	mpz_t x, y;
	mpz_init(x);
	mpz_init(y);
	
//	mpz_inits(x, y); 
	
	gmp_printf("Enter value for variable X : ");
	gmp_scanf("%Zd", x);
	
	gmp_printf("Enter value for variable Y : ");
	gmp_scanf("%Zd", y);
	
	
	int cmp = mpz_cmp(x, y);
	
	if(cmp > 0){
		printf("\nX is greater than Y\n\n");
	}
	else{
		printf("\nY is greater than X\n\n");
	}
	
	mpz_clear(x);
	mpz_clear(y);
}
