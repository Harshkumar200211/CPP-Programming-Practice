#include <iostream>
#include <cstdio>
using namespace std;
int fib(int n)
{
    if(n<=1)
    {
        return n;
    }
    return fib(n-1)+fib(n-2);
}
int main()
{
    int i;
    int n;
    cout << "Enter input values: ";
    cin >> n;
    if(n<0 || n>40)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        cout << fib(i) << " ";
    }
    cout << "\n";
    return 0;
}
