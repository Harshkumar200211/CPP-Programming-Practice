#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,sum=0;
    cout << "Enter a number: ";
    cin >> n;
    if(n<0)
    {
        n=-n;
    }
    while(n)
    {
        sum+=n%10;
        n/=10;
    }
    cout << "Sum=" << sum << "\n";
    return 0;
}
