#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a,b,c;
    cout << "Enter required value(s): ";
    cin >> a >> b >> c;
    if(a>0 && b>0 && c>0 && a+b>c && a+c>b && b+c>a)
    {
        cout << "Valid triangle\n";
    }
    else
    {
        cout << "Invalid triangle\n";
    }
    return 0;
}
