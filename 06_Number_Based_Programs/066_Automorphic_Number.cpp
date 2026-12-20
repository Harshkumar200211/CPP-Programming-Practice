#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,sq,p=1,x;
    cout << "Enter a number: ";
    cin >> n;
    if(n<0 || n>46340)
    {
        cout << "Enter a number between 0 and 46340\n";
        return 1;
    }
    sq=n*n;
    for(x=n;x;x/=10)
    {
        p*=10;
    }
    cout << (sq % p == n ? "Automorphic" : "Not automorphic") << "\n";
    return 0;
}
