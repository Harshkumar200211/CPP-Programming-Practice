#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n;
    cout << "Enter number: ";
    cin >> n;
    if(n>0)
    {
        cout << "Positive\n";
    }
    else if(n<0)
    {
        cout << "Negative\n";
    }
    else
    {
        cout << "Zero\n";
    }
    return 0;
}
