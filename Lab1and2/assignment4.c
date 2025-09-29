#include<unistd.h>
#include<gmp.h>
#include <stdio.h>


int main(){


	mpz_t x, y, z;
	mpz_init(x);
	mpz_init(y);
	mpz_init(z);
	
//	mpz_inits(x, y); 
	
	gmp_printf("Enter value for variable X : ");
	gmp_scanf("%Zd", x);
	
	gmp_printf("Enter value for variable Y : ");
	gmp_scanf("%Zd", y);
	int var;
	
	do{
	
	printf("\n **Operations**\n1.Addition 2.Substraction\n3.Multiplication 4.Division\n5.Modulo 6.Exit\n");
	
	printf("\nEnter Operation number: ");
	scanf("%d", &var);
	
	
	switch(var){
		case 1:
			mpz_add(z, x, y);
			gmp_printf("Addition of x and y is %Zd\n", z);
			break;
			
		case 2:
			mpz_sub(z, x, y);
			gmp_printf("Substraction of x and y is %Zd\n", z);
			break;
			
		case 3:
			mpz_mul(z, x, y);
			gmp_printf("Multiplication of x and y is %Zd\n", z);
			break;
			
		case 4:
			mpz_fdiv_q(z, x, y);
			gmp_printf("Division of x and y %Zd\n", z);
			break;
		case 5:
			mpz_fdiv_r(z, x, y);
			gmp_printf("Modulo of x Divides y is %Zd\n", z);
			break;
		case 6:
		
			break;	
			
		default:
			printf("Invalid Choice\n");
	
	}
	printf("\n\n");
	
	}while(var != 6);
	mpz_clear(x);
	mpz_clear(y);
	mpz_clear(z);
}
