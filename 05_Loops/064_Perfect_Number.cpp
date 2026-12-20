#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int n,sum=0;
    cout << "Enter a number or range: ";
    cin >> n;
    for(i=1;i<=n/2;i++)
    {
        if(n%i==0)
        {
            sum+=i;
        }
    }
    cout << (n > 1 && sum == n ? "Perfect" : "Not perfect") << "\n";
    return 0;
}
