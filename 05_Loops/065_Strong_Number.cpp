#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int n,x,sum=0;
    cout << "Enter a number or range: ";
    cin >> n;
    if(n<0)
    {
        return 1;
    }
    x=n;
    do
    {
        int d=x%10,f=1;
        for(i=1;i<=d;i++)
        {
            f*=i;
        }
        sum+=f;
        x/=10;
    }while(x);
    cout << (sum == n ? "Strong" : "Not strong") << "\n";
    return 0;
}
