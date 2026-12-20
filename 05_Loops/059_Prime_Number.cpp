#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int n,prime=1;
    cout << "Enter a number or range: ";
    cin >> n;
    if(n<2)
    {
        prime=0;
    }
    for(i=2;i*i<=n && prime;i++)
    {
        if(n%i==0)
        {
            prime=0;
        }
    }
    cout << (prime ? "Prime" : "Not prime") << "\n";
    return 0;
}
