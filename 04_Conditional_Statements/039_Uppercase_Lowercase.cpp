#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    char ch;
    cout << "Enter required value(s): ";
    cin >> ch;
    if(ch>='A' && ch<='Z')
    {
        cout << "Uppercase\n";
    }
    else if(ch>='a' && ch<='z')
    {
        cout << "Lowercase\n";
    }
    else
    {
        cout << "Not an alphabet\n";
    }
    return 0;
}
