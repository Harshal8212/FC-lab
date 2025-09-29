#include<unistd.h>
#include<gmp.h>


int main(){


	mpz_t x, y, z, a;
	mpz_init(x);
	mpz_init(y);
	mpz_init(z);
	mpz_init(a);
	
	mpz_set_ui(x, 123);
	mpz_set_ui(y, 456);
	mpz_set_ui(z, 789);
	
	mpz_powm(a, x, y, z);
	
	gmp_printf("\n(123 ^ 456) mod 789 =  %Zd\n\n", a);
	

	
	mpz_clear(x);
	mpz_clear(y);
	mpz_clear(z);
	mpz_clear(a);
}
