#include <NTL/ZZX.h> 
#include <NTL/ZZXFactoring.h>
#include <iostream>
using namespace std;
using namespace NTL;

int main() {
    ZZX f;
    cout << "Enter a polynomial coefficient ( from degree x^0):" << endl;
    cin >> f;
    vec_pair_ZZX_long factors;
    ZZ c;
    factor(c,factors,f);
    cout<<"\nFactors are: \n";
    for (long i = 0; i < factors.length(); i++) {
        cout << "(" << factors[i].a << ")^" << factors[i].b << endl;
    }

    return 0;
}

