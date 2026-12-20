#include<iostream>
using namespace std;

int main()
{
    int a, b;

    cout<<"Enter dividend and divisor: ";
    cin>>a>>b;

    if(b == 0)
    {
        cout<<"Divisor cannot be zero";
        return 1;
    }

    cout<<"Quotient: "<<a / b<<endl;
    cout<<"Remainder: "<<a % b;

    return 0;
}
