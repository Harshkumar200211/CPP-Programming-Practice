#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,product=1;
    cout << "Enter a number: ";
    cin >> n;
    if(n<0)
    {
        n=-n;
    }
    if(n==0)
    {
        product=0;
    }
    while(n)
    {
        product*=n%10;
        n/=10;
    }
    cout << "Product=" << product << "\n";
    return 0;
}
