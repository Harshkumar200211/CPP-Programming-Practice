#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int n,x,digits=0,sum=0;
    cout << "Enter a number or range: ";
    cin >> n;
    if(n<0)
    {
        cout << "Not Armstrong\n";
        return 0;
    }
    x=n;
    do
    {
        digits++;
        x/=10;
    }while(x);
    x=n;
    do
    {
        int d=x%10,p=1;
        for(i=0;i<digits;i++)
        {
            p*=d;
        }
        sum+=p;
        x/=10;
    }while(x);
    cout << (sum == n ? "Armstrong" : "Not Armstrong") << "\n";
    return 0;
}
