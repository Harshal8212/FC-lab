#include<unistd.h>
#include<gmp.h>
#include<stdio.h>

void inverse(mpz_t x, mpz_t y){
	mpz_t xi, yi, xi_1,yi_1, xi_2, yi_2, ri, qi, ri_1, ri_2;
	
	mpz_inits(xi, yi, xi_1,yi_1, xi_2, yi_2, ri, qi, ri_1, ri_2, NULL);

	
	mpz_set_ui(xi_2, 1);
	mpz_set_ui(yi_2, 0);
	
	mpz_set_ui(xi_1, 0);
	mpz_set_ui(yi_1, 1);
	
	
	mpz_set(ri_1, x) ,mpz_set(ri_2, y);
	
	
	
	while(mpz_cmp_ui(ri_2, 0) != 0){
		
		
		mpz_fdiv_q(qi, ri_1, ri_2);
		mpz_fdiv_r(ri, ri_1, ri_2);
		
		mpz_set(ri_1, ri_2);
		mpz_set(ri_2, ri);
		
		mpz_mul(xi, qi, xi_1);
		mpz_sub(xi, xi_2, xi);
		
		mpz_mul(yi, qi, yi_1);
		mpz_sub(yi, yi_2, yi);
		
		
		mpz_set(xi_2, xi_1);
		mpz_set(xi_1, xi);
		
		mpz_set(yi_2, yi_1);
		mpz_set(yi_1, yi);
		
		
	
	}
	
	mpz_mod(xi_2, xi_2, y);
	gmp_printf("\nInvrse of A modulo m is %Zd", xi_2);
	
	
	
	mpz_clears(xi, yi, xi_1,yi_1, xi_2, yi_2, ri, qi, ri_1, ri_2, NULL);


}

int main(){
	mpz_t a, m, inv, gcd;
	
	mpz_inits(a, m, gcd, inv, NULL);
	
	
	
	gmp_printf("Enter Number to Calculate Inverse: ");
	gmp_scanf("%Zd",a);
	
	gmp_printf("Enter Mod Number: ");
	gmp_scanf("%Zd", m);
	
	mpz_gcd(gcd, a, m);
	

	
	if(mpz_cmp_ui(gcd, 1) == 0){
		inverse(a, m);
	}
	else{
		printf("Inverse Not Possible\n");
	}
	
	printf("\n\n");
	 mpz_invert(inv, a, m);
	 
	 gmp_printf("\nInverse of A modulo m (Using built-in Function) is %Zd\n", inv);	

	mpz_clears(a, m, gcd, inv, NULL);
	
	return 0;
	
	

}
