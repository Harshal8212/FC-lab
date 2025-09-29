#include<unistd.h>
#include<gmp.h>
#include<stdio.h>

int main(){
	
	mpz_t xi, yi, xi_1,yi_1, xi_2, yi_2, ri, qi, ri_1, ri_2,x, y,gcd, a, b;
	
	mpz_inits(xi, yi, xi_1,yi_1, xi_2, yi_2, ri, qi, ri_1, ri_2,x, y,gcd, a, b, NULL);

	
	mpz_set_ui(xi_2, 1);
	mpz_set_ui(yi_2, 0);
	
	mpz_set_ui(xi_1, 0);
	mpz_set_ui(yi_1, 1);
	
	
	gmp_printf("Enter 1st Number: ");
	gmp_scanf("%Zd",x);
	
	gmp_printf("Enter 2nd Number: ");
	gmp_scanf("%Zd", y);
	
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
	
	gmp_printf("\nvalue of X is %Zd", xi_2);
	gmp_printf("\nvalue of Y is %Zd", yi_2);
	
	mpz_mul(a, xi_2, x);
	mpz_mul(b, yi_2, y);
	
	mpz_add(gcd, a, b);
	
	gmp_printf("\nGCD of two numbers is %Zd", gcd);
	printf("\n");
	
	
	
	
	mpz_clears(xi, yi, xi_1,yi_1, xi_2, yi_2, ri, qi, ri_1, ri_2,x, y,gcd, a, b, NULL);



}
