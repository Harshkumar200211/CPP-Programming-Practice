#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int year;
    cout << "Enter year: ";
    cin >> year;
    if(year%400==0 || (year%4==0 && year%100!=0))
    {
        cout << "Leap year\n";
    }
    else
    {
        cout << "Not a leap year\n";
    }
    return 0;
}
