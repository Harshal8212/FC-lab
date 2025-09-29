#include <NTL/ZZ.h>
#include <iostream>
using namespace std;
using namespace NTL;

int main() {

    Vec<ZZ> vector;

    long n;
    cout<<"Enter size of vector: ";
    cin>>n;

    vector.SetLength(n);

    cout<<"Enter elements of vector: \n";
    for(long i = 0; i < n; i++){
        ZZ x;
        cin>>x;
        vector[i] = x;
    }

    bool isPalindrome = true;
    for(long i = 0; i < n/2; i++){
        if(vector[i] != vector[n-i-1]){
            isPalindrome = false;
            break;
        }
    }

    if(isPalindrome){
        cout<<"Given Vector is Palindrome\n";
    }
    else{
        cout<<"Given Vector is Not Palindrome\n";
    }

    return 0;
}
