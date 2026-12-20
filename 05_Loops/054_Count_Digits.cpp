#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,count=0;
    cout << "Enter a number: ";
    cin >> n;
    if(n<0)
    {
        n=-n;
    }
    if(n==0)
    {
        count=1;
    }
    while(n)
    {
        count++;
        n/=10;
    }
    cout << "Digits=" << count << "\n";
    return 0;
}
