#include<iostream>
#include<NTL/GF2X.h>
using namespace std;
using namespace NTL;


int main(){

    GF2X f;
    SetCoeff(f, 3);
    SetCoeff(f, 1);
    SetCoeff(f, 0);

    GF2X g;

    SetCoeff(g, 2);
    SetCoeff(g, 1);
    SetCoeff(g, 0);

    cout<<"f(x) = "<<f<<endl;
    cout<<"g(x) = "<<g<<endl;

    GF2X sum = f + g;
    cout<<"f(x) + g(x) = "<<sum<<endl;

    GF2X prod = f * g;
    cout<<"f(x) * g(x) = "<<prod<<endl;

    GF2X d = GCD(f, g);
    cout << "GCD(f(x), g(x)) = " << d << endl;

    GF2X inv;
    if (InvModStatus(inv, g, f) == 0)
        cout << "Multiplicative Inverse g(x) mod f(x) = " << inv << endl;
    else
        cout << "No multiplicative inverse exists." << endl;



    return 0;
}

