#include<stdio.h>
#include<gmp.h>
#include<time.h>


int main(){
	
	mpz_t a, b, G, P, x, y, Ka, Kb;
	mpz_inits(a, b, G, P, x, y, Ka, Kb, NULL);
	
	mpz_set_ui(P, 10007);
	mpz_set_ui(G, 5);
	
	gmp_randstate_t state;
	
	gmp_randinit_mt(state);
	
	unsigned int seed = time(NULL);
	gmp_randseed_ui(state, seed);
	
	mpz_urandomm(a, state, P);
	mpz_urandomm(b, state, P);
	
	
	mpz_powm(x, G, a, P);
	mpz_powm(y, G, b, P);
	
	mpz_powm(Ka, y, a, P);
	mpz_powm(Kb, x, b, P);
	
	//if(mpz_cmp(Ka, Kb) == 0){
	//	gmp_printf("Shared key is %Zd\n", Ka);
	//}
	
	gmp_printf("Ka: %Zd\nKb: %Zd", Ka, Kb);
	gmp_printf("\nShared key is %Zd\n", Ka);
	
	
	mpz_clears(a, b, G, P, x, y, NULL);
	
	return 0;
}
