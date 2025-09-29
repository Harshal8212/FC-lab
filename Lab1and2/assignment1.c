// 1. Write a GMP program to take input to the variables and print them on the screen


#include<unistd.h>
#include<gmp.h>


int main(){


	mpz_t x, y;
	mpz_init(x);
	mpz_init(y);
	
//	mpz_inits(x, y); 
	
	gmp_printf("Enter value for variable x : ");
	gmp_scanf("%Zd", x);
	
	gmp_printf("Enter value for variable y : ");
	gmp_scanf("%Zd", y);
	
	gmp_printf("Value of x: %Zd\n", x);
	gmp_printf("Value of x: %Zd\n", y);
	
	mpz_clear(x);
	mpz_clear(y);
}
