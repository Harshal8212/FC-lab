#include<iostream>
#include<NTL/GF2X.h>
#include<NTL/GF2E.h>
using namespace std;
using namespace NTL;



int main(){

    GF2X irreducible_poly;
    SetCoeff(irreducible_poly, 3, 1);
    SetCoeff(irreducible_poly, 1, 1);
    SetCoeff(irreducible_poly, 0, 1);

    GF2E::init(irreducible_poly);

    cout<<"Irreducible Polynomial: "<<irreducible_poly<<endl;

    GF2X f;
    SetCoeff(f,7);
    SetCoeff(f,4);
    SetCoeff(f,2);
    SetCoeff(f,0);

    GF2X g;
    SetCoeff(g,5);
    SetCoeff(g,3);
    SetCoeff(g,1);
    SetCoeff(g,0); 

   

    GF2E a = to_GF2E(f);
    GF2E b = to_GF2E(g);

    cout<<"f(x) = "<<f<<endl;
    cout<<"f(x) mod irreducible_poly: "<<a<<endl;

    cout<<"g(x) = "<<g<<endl;
    cout<<"g(x) mod irreducible_poly: "<<b<<endl;

    cout<<endl;

    GF2E sum = a + b;
    cout << "The sum of two polynomials is: " << sum << endl;

    GF2E product = a * b;  
    cout << "The product of two polynomials is: " << product << endl;


    return 0;
}

