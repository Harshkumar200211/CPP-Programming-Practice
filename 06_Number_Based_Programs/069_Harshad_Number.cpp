#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,x,sum=0;
    cout << "Enter a number: ";
    cin >> n;
    if(n<=0)
    {
        return 1;
    }
    x=n;
    while(x)
    {
        sum+=x%10;
        x/=10;
    }
    cout << (n % sum == 0 ? "Harshad" : "Not Harshad") << "\n";
    return 0;
}
