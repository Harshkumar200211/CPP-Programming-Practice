#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a,b,c;
    cout << "Enter required value(s): ";
    cin >> a >> b >> c;
    if(a<=b && a<=c)
    {
        cout << "Smallest=" << a << "\n";
    }
    else if(b<=a && b<=c)
    {
        cout << "Smallest=" << b << "\n";
    }
    else
    {
        cout << "Smallest=" << c << "\n";
    }
    return 0;
}
