
#include<unistd.h>
#include<gmp.h>
#include <stdio.h>

int main(){


	mpz_t x,y,  z, base, low, high, mid;
	mpz_init(x);
	mpz_init(y);	
	mpz_init(z);
	mpz_init(low);
	mpz_init(high);
	mpz_init(mid);
	mpz_init(base);
	
	
		printf("\n\n");

	
	mpz_set_ui(base, 12345678987654321);
	mpz_sqrt(x, base);
	gmp_printf("Square Root of 12345678987654321 is %Zd\n", x);
	
	mpz_set_ui(base, 1000000000000000000);
	
	mpz_root(y, base, 3);
	gmp_printf("Cube Root of 1000000000000000000 is %Zd\n", y);
	
	int check1, check2;
	
	mpz_set_ui(base, 2);
	mpz_pow_ui(z, base, 60);
	
	
	// if Perfect Square
	check1 = mpz_perfect_square_p(z);
	
	if(check1 != 0 ){
		gmp_printf("\n2^60 is Perfect square Number\n ");
	}
	
	//perfect Cube check
	
	mpz_set_ui(low, 1);
	mpz_set(high, z);
	
	int check3 = 0;
	
	while(low <= high){
	
		mpz_add(mid, low, high);
		mpz_fdiv_q_ui(mid, mid, 2);
		
		
		mpz_pow_ui(x, mid, 3);
	
		if(mpz_cmp(x ,z) == 0){
			check3 = 1;
			break;
		}
		else if(mpz_cmp(x,z) > 0){
			mpz_sub_ui(high, mid, 1);
		}
		else{
		
			mpz_add_ui(low, mid, 1);
		}
	
	}
	
	if(check3){
		gmp_printf("\n2^60 is Perfect Cube Number\n ");
	}
	else{
		gmp_printf("\n2^60 is NOT Perfect Cube Number\n ");
	}
	
	
	//if Perfect Power
	check2 = mpz_perfect_power_p (z);
	if(check2 != 0 ){
		gmp_printf("\n2^60 is Perfect PowerNumber\n ");
	}
	else{
		gmp_printf("\n2^60 is NOT Perfect square Number\n ");
	}
	
	printf("\n\n");
	mpz_clear(x);
	mpz_clear(y);
	mpz_clear(z);
}
