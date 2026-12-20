#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a,b;
    cout << "Enter dividend and divisor: ";
    if(!(cin >> a >> b) || b==0)
    {
        cout << "Invalid input or zero divisor\n";
        return 1;
    }
    cout << "Quotient=" << a/b << "\nRemainder=" << a%b << "\n";
    return 0;
}
