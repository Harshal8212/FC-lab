#include <stdio.h>
#include<unistd.h>
#include<gmp.h>


int main(){

	printf("\nASSIGNMENT FUNCTION\n\n");
	mpz_t a, b, c, d, e, f;
	mpz_init(a);
	mpz_init(b);
	mpz_init(c);
	mpz_init(d);
	mpz_init(e);
	mpz_init(f);
//	mpz_inits(a, b, c, d ,e); NOT Working 

	mpz_set_ui(a, 1000000000);
	
	mpz_set_si(b, -20000000000);	
	
	mpz_set_d(c, 30002000.1029);
	
	mpz_set_str(d, "FFA105", 16);
	
	mpz_set(e, b);
	

	gmp_printf("Value of a: %Zd\n", a);
	gmp_printf("Value of b: %Zd\n", b);
	gmp_printf("Value of c: %Zd\n", c);
	gmp_printf("Value of d: %Zd\n", d);
	gmp_printf("Value of e: %Zd\n", e);
	
	
	
	//CONVERSION FUNCTION
	
	printf("\n\nCONVERSION FUNCTION\n\n");
	double dc;	
	dc = mpz_get_d(c);
	printf("Conversion as double variable : %lf\n", dc);
	
	unsigned int ui_a;	
	ui_a = mpz_get_ui(a);
	printf("Conversion as unsigned int : %u\n", ui_a);
	
	int si_b;	
	si_b = mpz_get_si(b);
	printf("Conversion as Signed int: %d\n", si_b);
	
	char str[30];
	mpz_get_str(str, 16, d);
	printf("Conversion of base 16 as String: %s\n", str);
	
	mpz_clear(a); mpz_clear(b); mpz_clear(c); mpz_clear(d); mpz_clear(e);
}
