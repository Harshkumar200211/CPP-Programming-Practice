#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int n,sum=0;
    cout << "Enter a number: ";
    cin >> n;
    for(i=1;i<=n/2;i++)
    {
        if(n%i==0)
        {
            sum+=i;
        }
    }
    cout << (n > 0 && sum < n ? "Deficient" : "Not deficient") << "\n";
    return 0;
}
