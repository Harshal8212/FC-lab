#include<iostream>
#include<NTL/GF2X.h>
using namespace std;
using namespace NTL;


int main(){

    GF2X a;
    SetCoeff(a,7);
    SetCoeff(a,4);
    SetCoeff(a,2);
    SetCoeff(a,0);

    GF2X b;
    SetCoeff(b,5);
    SetCoeff(b,3);
    SetCoeff(b,1);
    SetCoeff(b,0);

    cout<<"GCD of a(x) and b(x) is "<<GCD(a, b)<<endl;

    while(!IsZero(b)){
        GF2X q, r;
        DivRem(q, r, a, b);

        a = b;
        b = r;
    }

    cout<<"GCD of a(x) and b(x) (using euclidean) is  "<<a<<endl;

    return 0;
}
