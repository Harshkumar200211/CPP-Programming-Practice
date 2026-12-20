#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,sum=0,product=1;
    cout << "Enter a number: ";
    cin >> n;
    if(n<0)
    {
        return 1;
    }
    if(n==0)
    {
        product=0;
    }
    while(n)
    {
        int d=n%10;
        sum+=d;
        product*=d;
        n/=10;
    }
    cout << (sum == product ? "Spy" : "Not spy") << "\n";
    return 0;
}
