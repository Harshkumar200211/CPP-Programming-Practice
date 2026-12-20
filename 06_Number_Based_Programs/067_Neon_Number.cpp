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
        return 1;
    }
    int sq=n*n;
    while(sq)
    {
        sum+=sq%10;
        sq/=10;
    }
    cout << (sum == n ? "Neon" : "Not neon") << "\n";
    return 0;
}
