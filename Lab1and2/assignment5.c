#include<unistd.h>
#include<gmp.h>
#include <stdio.h>


int main(){


	mpz_t x, y, z, mod;
	mpz_init(x);
	mpz_init(y);
	mpz_init(z);
	mpz_init(mod);
	
//	mpz_inits(x, y); 
	
	gmp_printf("Enter value for base: ");
	gmp_scanf("%Zd", x);
	
	gmp_printf("Enter value for exponents: ");
	gmp_scanf("%Zd", y);
	
	
	int var;
	
	printf("\n **Operations**\n1.Regular Exponentiation\n2.Modular Exponentiation\n");
	
	printf("\nEnter Operation number: ");
	scanf("%d", &var);
	unsigned int exponent ;
	switch(var){
		case 1:
			
			exponent= mpz_get_ui(y);
			
			mpz_pow_ui(z, x, exponent);
			gmp_printf("Regular Exponentiation of x and y is %Zd\n", z);
		
			break;
			
		case 2:
			gmp_printf("Enter value for Mod: ");
			gmp_scanf("%Zd", mod);
			
			mpz_powm(z, x, y, mod);
			gmp_printf("Modular Exponentiation of x and y is %Zd\n", z);
			break;
			
		
			
		default:
			printf("Invalid Choice\n");
	
	}
	printf("\n\n");
	mpz_clear(x);
	mpz_clear(y);
	mpz_clear(z);
	mpz_clear(mod);
}
