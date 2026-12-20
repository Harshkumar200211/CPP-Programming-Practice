#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a,b,x,y,t;
    cout << "Enter a number or range: ";
    cin >> a >> b;
    x=a;
    y=b;
    while(y)
    {
        t=x%y;
        x=y;
        y=t;
    }
    if(a==0 || b==0)
    {
        cout << "LCM=0\n";
    }
    else
    {
        cout << "LCM=" << (a/x)*b << "\n";
    }
    return 0;
}
