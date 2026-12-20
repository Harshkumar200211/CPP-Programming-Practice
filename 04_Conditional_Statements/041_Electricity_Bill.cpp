#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int units;
    float bill;
    cout << "Enter required value(s): ";
    cin >> units;
    if(units<0)
    {
        return 1;
    }
    if(units<=100)
    {
        bill=units*1.5f;
    }
    else if(units<=200)
    {
        bill=150+(units-100)*2.5f;
    }
    else
    {
        bill=400+(units-200)*4;
    }
    cout << "Bill=" << fixed << setprecision(2) << bill << "\n";
    return 0;
}
