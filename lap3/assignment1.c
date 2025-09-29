
#include<gmp.h>
#include<unistd.h>
#include<time.h>
#include<stdio.h>

int main(){
	
	
	mpz_t p, a, limit, power, modd;
	
	mpz_inits(p, a, limit, power, modd, NULL);
  	
  		
  	gmp_printf("Enter Any number: ");
  	gmp_scanf("%Zd", p);
  	
 	
 	mpz_set_ui(a, 2);
 			
 	mpz_sub_ui(limit, p, 2);
 	mpz_sub_ui(power, p, 1);
 	
 	int cmp = mpz_cmp(limit, a);
	int flag = 0;
 	while(cmp > 0){
 		
 		mpz_powm(modd, a, power, p);
 		
 		int c = mpz_cmp_ui(modd, 1);
 		
 		if(c == 0){
 			flag = 1;
 			break;
 		}

 		
 		mpz_add_ui(a,a, 1);
		
 		cmp = mpz_cmp(limit, a);
 	}
  	
  	
  	if(flag){
  		gmp_printf("%Zd is Prime Number.\n", p);
  	}
  	else{
  		gmp_printf("%Zd is Composite Number.\n", p);
  	}
	
	
	printf("\nusing Built-in Function \n");
	
	int isPrime = mpz_probab_prime_p(p, 50);
	
	if(isPrime == 2){
  		gmp_printf("%Zd is Prime Number.\n", p);
  	}
  	else{
  		gmp_printf("%Zd is Composite Number.\n", p);
  	}
	
	mpz_clears(p, a, limit, power, modd, NULL);
	
	
	return 0;
}




