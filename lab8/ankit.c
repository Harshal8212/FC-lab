#include<stdio.h>
#include<gmp.h>
#include<time.h>
#include<string.h>
int main(){
mpz_t p,g,h,two,temp,x,k,m,c1,c2,s,f;
mpz_inits(p,g,h,two,temp,x,k,m,c1,c2,s,f,NULL);
gmp_randstate_t state;
gmp_randinit_mt(state);
unsigned long seed;
seed = time(NULL);
gmp_randseed_ui(state,seed);
//int bits = 1024;
//mpz_rrandomb(p,state,bits);
//mpz_nextprime(p,p);
mpz_set_ui(p,1000000000039);
mpz_set_ui(g,3);
mpz_sub(temp,p,two);
mpz_urandomm(x,state,temp);
mpz_urandomm(k,state,temp);
mpz_powm(h,g,x,p);
gmp_printf("Enter a message:");
char a[1000];
scanf("%s",a);
mpz_import(m,strlen(a),1,sizeof(a[0]),0,0,a);
gmp_printf("The imported message is: %Zd\n", m);
mpz_powm(c1,g,k,p);
mpz_powm(c2,h,k,p);
mpz_mul(c2,c2,m);
mpz_mod(c2,c2,p);
gmp_printf("The encrypted message c1 is:%Zd\n",c1);
gmp_printf("The encrypted message c2 is:%Zd\n",c2);
//decryption
mpz_powm(s,c1,x,p);
mpz_invert(f,s,p);
mpz_mul(f,f,c2);
mpz_mod(f,f,p);
gmp_printf("The decrypted message is:%Zd\n",f);
size_t count;
char e[10000];
mpz_export(e, &count, 1, sizeof(e[0]), 0, 0, f);
printf("The decrypted message is: %s\n", e);
mpz_clears(p,g,h,two,temp,x,k,m,c1,c2,s,f,NULL);

}
