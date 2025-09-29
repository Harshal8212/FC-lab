#include<stdio.h>
#include<gmp.h>
#include<unistd.h>


int main(){

    mpz_t p, p_1, ele,  i, temp, x, exp, result;
    mpz_inits(p, p_1, ele, i, temp, x, exp, result, NULL);


    gmp_printf("Enter prime: ");
    gmp_scanf("%Zd", p);

    gmp_printf("Enter element to compute it's order: ");
    gmp_scanf("%Zd", ele);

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

    mpz_set(result, p_1);
   
   
    for (int i = 0; i < count; i++) {
        while(mpz_divisible_p(result, factors[i])){
            mpz_fdiv_q(exp, result, factors[i]);  
            mpz_powm(x, ele, exp, p);
            if (mpz_cmp_ui(x, 1) == 0) {
                mpz_set(result, exp);                        
            }
            else{
                break;
            }
        }
    }

    gmp_printf("Order of %Zd = %Zd\n", ele, result);
   
    
    printf("\n");

    
    for (int j = 0; j < count; j++) mpz_clear(factors[j]);
    mpz_clears(p, p_1, ele, i, temp, x, exp, result, NULL);
    return 0;
}
