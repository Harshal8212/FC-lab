#include<stdio.h>
#include<gmp.h>
#include<time.h>
#include<string.h>

void getGen(mpz_t p, mpz_t g){

	mpz_t p_1, alp, i, temp, x, exp, in;
	mpz_inits(p_1, alp, i, temp, x, exp, in, NULL);

	mpz_t factors[1024];
	int count = 0;

	mpz_sub_ui(p_1, p, 1);

	mpz_set(temp, p_1);

	for (mpz_set_ui(i, 2); mpz_cmp(i, temp) <= 0 && count < 1024; mpz_add_ui(i, i, 1)) {
		if (mpz_divisible_p(temp, i)) {
		    mpz_init_set(factors[count], i);
		    
		    count++;

		    while (mpz_divisible_p(temp, i)) {
			mpz_fdiv_q(temp, temp, i);
		    }
		}
	}



	for(mpz_set_ui(alp, 2); mpz_cmp(alp, p_1) <= 0; mpz_add_ui(alp, alp, 1)){
	int isGen = 1;
	for (int i = 0; i < count; i++) {
	    mpz_fdiv_q(exp, p_1, factors[i]);  
	    mpz_powm(x, alp, exp, p);
	    if (mpz_cmp_ui(x, 1) == 0) {
		isGen = 0;
		break;
	    }
	}

		if(isGen){
			mpz_set(g, alp);
			break;
		}
	}
	for (int j = 0; j < count; j++) mpz_clear(factors[j]);
	mpz_clears(p_1, alp, i, temp, x, exp, in, NULL);
	
}

int main(){

	mpz_t p, max, g, p_2, pr, h, M, C1, C2, i, s, sin, M1, k;
    	mpz_inits(p, max, g, pr, p_2, h, M, C1, C2, i, s, sin, M1, k, NULL);

	gmp_randstate_t state;
	gmp_randinit_mt(state);
	
	unsigned long seed;
	seed = time(NULL);
	gmp_randseed_ui(state, seed);
	
	mpz_set_ui(max, 10000000000);
	mpz_urandomm(p, state, max);

	mpz_nextprime(p, p);
	
	getGen(p, g);
	

	gmp_printf("Prime: %Zd\n", p);	
	gmp_printf("Generator: %Zd\n", g);
	
	mpz_sub_ui(p_2, p, 2);
	mpz_urandomm(pr, state, p_2);
	
	while(mpz_cmp_ui(pr, 0) == 0){
			mpz_urandomm(pr, state, p_2);
	}
	
	mpz_urandomm(k, state, p_2);
	
	while(mpz_cmp_ui(k, 0) == 0){
			mpz_urandomm(k, state, p_2);
	}
	
	gmp_printf("Private Key: %Zd\n", pr);
	
	mpz_powm(h, g, pr, p);
	
	gmp_printf("Public Key: %Zd\n", h);

	//
	
	char str[10000];
	printf("Enter a message: ");
	scanf("%s", str);
	mpz_import(M, strlen(str), 1, sizeof(str[0]), 0, 0, str);
	
	mpz_powm(C1, g, k, p);
	
	gmp_printf("messs: %Zd\n", M);

	mpz_powm(C2, h, k, p);
	mpz_mul(C2, C2, M);
	mpz_mod(C2,C2, p);
	gmp_printf("Cipher text:\nC1: %Zd\nC2: %Zd\n", C1, C2);
	
	//Decryption
	
	mpz_powm(s, C1, pr, p);
	
	mpz_invert(sin, s, p);
	
	mpz_mul(i, C2, sin);
	mpz_mod(M1, i, p);
	
	size_t count;
	char strM1[10000];
	mpz_export(strM1, &count, 1, sizeof(strM1[0]), 0, 0, M1);
		gmp_printf("messs: %Zd\n", M1);
	printf("\nDecrepted message: %s\n", strM1);
	
	mpz_clears(p, max, g, pr, p_2, M, C1, C2, s, sin, NULL);

	return 0;
}
