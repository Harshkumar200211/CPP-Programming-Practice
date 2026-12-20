#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a,b;
    cout << "Enter required value(s): ";
    cin >> a >> b;
    if(a>b)
    {
        cout << "Largest=" << a << "\n";
    }
    else if(b>a)
    {
        cout << "Largest=" << b << "\n";
    }
    else
    {
        cout << "Both are equal\n";
    }
    return 0;
}
