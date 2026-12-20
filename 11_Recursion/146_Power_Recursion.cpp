#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
double power(double x,int n)
{
    if(n==0)
    {
        return 1;
    }
    if(n<0)
    {
        return 1/power(x,-n);
    }
    return x*power(x,n-1);
}
int main()
{
    double x;
    int n;
    cout << "Enter input values: ";
    cin >> x >> n;
    if(x==0 && n<0)
    {
        return 1;
    }
    cout << fixed << setprecision(6) << power(x,n) << "\n";
    return 0;
}
