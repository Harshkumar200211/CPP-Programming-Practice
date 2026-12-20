#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int n,x,sum=0;
    cout << "Enter a number: ";
    cin >> n;
    if(n<0)
    {
        return 1;
    }
    x=n;
    do
    {
        int d=x%10,f=1;
        for(i=2;i<=d;i++)
        {
            f*=i;
        }
        sum+=f;
        x/=10;
    }while(x);
    cout << (sum == n ? "Peterson" : "Not Peterson") << "\n";
    return 0;
}
