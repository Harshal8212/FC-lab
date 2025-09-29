#include<unistd.h>
#include<gmp.h>


int main(){
	mpz_t x, y, z;
	
	mpz_init(x);
	mpz_init(y);
	mpz_init(z);
	
	
	gmp_printf("Enter 1st Number: ");
	gmp_scanf("%Zd",x);
	
	gmp_printf("Enter 2nd Number: ");
	gmp_scanf("%Zd", y);
	
	
	while(mpz_cmp_ui(y, 0) != 0){
	
		mpz_set(z, y);
		mpz_mod(y, x, y);
		mpz_set(x, z);
		
	}
	
	gmp_printf("GCD of 1st and 2nd number is: %Zd\n", x);
	
	
	mpz_clear(x);
	mpz_clear(y);
	mpz_clear(z);


}
