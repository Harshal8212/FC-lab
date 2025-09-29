#include<stdio.h>
#include<gmp.h>
#include<unistd.h>
#include<time.h>

int main(){

    mpz_t p, p_1, alp, i, temp, x, exp, in, max;
    mpz_inits(p, p_1, alp, i, temp, x, exp, in,max, NULL);

	gmp_randstate_t state;
	gmp_randinit_mt(state);
	
	unsigned long seed;
	seed = time(NULL);
	gmp_randseed_ui(state, seed);
	
	mpz_set_ui(max, 1000000);
	mpz_urandomm(in, state, max);

	mpz_nextprime(p , in);
	
		
    gmp_printf("%Zd\n", p);
    if(mpz_probab_prime_p(p, 50) != 2){
        printf("Enter Prime Number\n");
        return 0;
    }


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

   
    printf("Generators are: \n");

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
            gmp_printf("%Zd ", alp);
        }
    }
    printf("\n");
 
    
    for (int j = 0; j < count; j++) mpz_clear(factors[j]);
    mpz_clears(p, p_1, alp, i, temp, x, exp, NULL);

    return 0;
}

