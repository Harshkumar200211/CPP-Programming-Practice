#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    double base,result=1;
    int exp;
    cout << "Enter a number: ";
    cin >> base >> exp;
    if(base==0 && exp<0)
    {
        return 1;
    }
    int e=exp<0?-exp:exp;
    for(i=0;i<e;i++)
    {
        result*=base;
    }
    if(exp<0)
    {
        result=1/result;
    }
    cout << "Result=" << fixed << setprecision(6) << result << "\n";
    return 0;
}
