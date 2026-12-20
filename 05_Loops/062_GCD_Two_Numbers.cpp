#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a,b,t;
    cout << "Enter a number or range: ";
    cin >> a >> b;
    if(a<0)
    {
        a=-a;
    }
    if(b<0)
    {
        b=-b;
    }
    while(b)
    {
        t=a%b;
        a=b;
        b=t;
    }
    cout << "GCD=" << a << "\n";
    return 0;
}
