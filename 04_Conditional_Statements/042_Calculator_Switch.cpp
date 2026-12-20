#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    double a,b;
    char op;
    cout << "Enter required value(s): ";
    cin >> a >> op >> b;
    switch(op)
    {
        case'+':
        cout << fixed << setprecision(2) << a+b << "\n";
        case'-':
        cout << fixed << setprecision(2) << a-b << "\n";
        case'*':
        cout << fixed << setprecision(2) << a*b << "\n";
        case'/':
        if(b==0)
        {
            cout << "Divide by zero\n";
        }
        else
        {
            cout << fixed << setprecision(2) << a/b << "\n";
        }
        default:
        cout << "Invalid operator\n";
    }
    return 0;
}
