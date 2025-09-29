#include<unistd.h>
#include<gmp.h>
	#include<time.h>
#include <stdio.h>

int main(){


	gmp_randstate_t state;
    	mpz_t randNum1, randNum2, z;
    	
	gmp_randinit_mt(state);

  	unsigned long seed;
  	seed = time(NULL);
  	gmp_randseed_ui(state, seed);

    	mpz_init(randNum1);
    	mpz_init(randNum2);
    	mpz_init(z);
    	    
    	mpz_rrandomb(randNum1, state, 1024);
    	mpz_rrandomb(randNum2, state, 1024);
    	
    	gmp_printf("Random number: %Zd\n", randNum1);
    	
    	
    	mpz_add(z, randNum1, randNum2);
    	gmp_printf("Addition is : %Zd\n", z);

   	
   	int var;
   	
   	do{
	
		printf("\n **Operations**\n1.Addition 2.Substraction\n3.Multiplication 4.Division\n5.Modulo 6.Exit");
		
		printf("\nEnter Operation number: ");
		scanf("%d", &var);
		printf("\n");
		switch(var){
			case 1:
				mpz_add(z, randNum1, randNum2);
				gmp_printf("Addition of randNum1 and randNum2 is %Zd\n", z);
				break;
				
			case 2:
				mpz_sub(z, randNum1, randNum2);
				gmp_printf("Substraction of randNum1 and randNum2 is %Zd\n", z);
				break;
				
			case 3:
				mpz_mul(z, randNum1, randNum2);
				gmp_printf("Multiplication of randNum1 and randNum2 is %Zd\n", z);
				break;
				
			case 4:
				mpz_fdiv_q(z, randNum1, randNum2);
				gmp_printf("Division of randNum1 and randNum2 %Zd\n", z);
				break;
			case 5:
				mpz_fdiv_r(z, randNum1, randNum2);
				gmp_printf("Modulo of randNum1 Divides randNum2 is %Zd\n", z);
				break;
				
			case 6: 
				
				break;	
			default:
				printf("Invalid Choice\n");
		
		}
		printf("\n");
	}while(var != 6);	   	
   	
	 mpz_clear(randNum1);
	 mpz_clear(randNum2);
	 mpz_clear(z);
	 gmp_randclear(state);
}
