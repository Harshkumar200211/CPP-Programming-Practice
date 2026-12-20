#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    unsigned int n,bits[32],i=0;
    cout << "Enter a number: ";
    cin >> n;
    if(n==0)
    {
        puts("0");
        return 0;
    }
    while(n)
    {
        bits[i++]=n%2;
        n/=2;
    }
    while(i)
    {
        cout << bits[--i];
    }
    cout << "\n";
    return 0;
}
