#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if(n<=0)
    {
        return 1;
    }
    while(n!=1 && n!=4)
    {
        int sum=0;
        while(n)
        {
            int d=n%10;
            sum+=d*d;
            n/=10;
        }
        n=sum;
    }
    cout << (n == 1 ? "Happy" : "Not happy") << "\n";
    return 0;
}
