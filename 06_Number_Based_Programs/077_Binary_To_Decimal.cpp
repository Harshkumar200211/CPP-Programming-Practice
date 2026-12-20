#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,decimal=0,place=1,bit;
    cout << "Enter a binary number: ";
    cin >> n;
    if(n<0)
    {
        cout << "Invalid binary\n";
        return 1;
    }
    while(n)
    {
        bit=n%10;
        if(bit>1)
        {
            cout << "Invalid binary\n";
            return 1;
        }
        decimal+=bit*place;
        place*=2;
        n/=10;
    }
    cout << "Decimal=" << decimal << "\n";
    return 0;
}
