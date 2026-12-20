#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    char ch;
    cout << "Enter required value(s): ";
    cin >> ch;
    if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
    {
        cout << "Alphabet\n";
    }
    else if(ch>='0' && ch<='9')
    {
        cout << "Digit\n";
    }
    else
    {
        cout << "Special character\n";
    }
    return 0;
}
