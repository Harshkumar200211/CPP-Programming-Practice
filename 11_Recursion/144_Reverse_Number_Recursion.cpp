#include <iostream>
#include <cstdio>
using namespace std;
int reverse(int n,int r)
{
    if(n==0)
    {
        return r;
    }
    return reverse(n/10,r*10+n%10);
}
int main()
{
    int n;
    cout << "Enter input values: ";
    cin >> n;
    cout << "Reverse=" << reverse(n<0?-n:n,0)*(n<0?-1:1) << "\n";
    return 0;
}
