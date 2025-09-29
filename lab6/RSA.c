#include<stdio.h>
#include<gmp.h>
#include<time.h>

int main(){

	mpz_t p, q, n, phi, e, d, p_1, q_1, cipher, message, M, Dm, gcd;
	mpz_inits( p, q, n, phi, e, d, p_1, q_1, cipher, message, M,gcd, Dm, NULL);
	
	gmp_randstate_t state;
	gmp_randinit_mt(state);
	
	unsigned long seed = time(NULL);
	
	gmp_randseed_ui(state, seed);
	
	mpz_urandomb(p, state, 2048);
	mpz_nextprime(p, p);
	
	mpz_urandomb(q, state, 2048);
	mpz_nextprime(q, q);
	
	mpz_mul(n, p, q);
	
	mpz_sub_ui(p_1, p, 1);
	mpz_sub_ui(q_1, q, 1);
	
	mpz_mul(phi, p_1, q_1);
	
	for(mpz_set_ui(e, 3); mpz_cmp(phi, e) > 0; mpz_add_ui(e, e, 1)){
		mpz_gcd(gcd , e, phi);
		if(mpz_cmp_ui(gcd, 1) == 0){
			break;
		}
	}
	
	
	mpz_invert(d, e, phi);
	
	gmp_printf("Enter Message: ");
	gmp_scanf("%Zd", M);
	
	mpz_powm(cipher, M, e, n);
	
	
	gmp_printf("\nCipher of Message: %Zd\n", cipher);
	
	mpz_powm(Dm, cipher, d, n);
	
	
	
	gmp_printf("\nDecrepted message: %Zd\n", Dm);
	mpz_clears( p, q, n, phi, e, d, p_1, q_1, cipher, message, M, gcd, Dm, NULL);

	return 0;
}
