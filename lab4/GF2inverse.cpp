#include<iostream>
#include<NTL/GF2X.h>
using namespace std;
using namespace NTL;


int main(){

    GF2X mod_poly;
    SetCoeff(mod_poly, 3);
    SetCoeff(mod_poly, 1);
    SetCoeff(mod_poly, 0);

    GF2X f;
    SetCoeff(f, 2);
    SetCoeff(f, 1);
    SetCoeff(f, 0);

    
	GF2X gcd;
	GCD(gcd, f, mod_poly);
    if(deg(gcd) != 0){
        cout<<"Inverse Doesn't exists"<<endl;
        return 0;
    }
	
	
    GF2X r0 = mod_poly, r1 = f;

    GF2X x0(1), y0(0), x1(0), y1(1);

    while(!IsZero(r1)){

        GF2X q, r;
        DivRem(q, r, r0, r1);

        GF2X x, y;

        GF2X qx = q * x1;
        x = x0 - qx;

        GF2X qy = q * y1;
        y = y0 - qy;

        r0 = r1; r1 = r;
        x0 = x1; x1 = x;
        y0 = y1; y1 = y;

    }

    cout << "Multiplicative Inverse of f(x)[Using Extended Euclidean] = " << y0 << endl;

    GF2X inv;
    if (InvModStatus(inv, f, mod_poly) == 0)
        cout << "Multiplicative Inverse of f(x)[Built-in function] = " << inv << endl;

}
