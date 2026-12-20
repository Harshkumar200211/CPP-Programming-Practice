#include <iostream>
#include <cstdio>
using namespace std;
int sum(int n)
{
    if(n<=0)
    {
        return 0;
    }
    return n+sum(n-1);
}
int main()
{
    int n;
    cout << "Enter input values: ";
    cin >> n;
    if(n<0)
    {
        return 1;
    }
    cout << "Sum=" << sum(n) << "\n";
    return 0;
}
