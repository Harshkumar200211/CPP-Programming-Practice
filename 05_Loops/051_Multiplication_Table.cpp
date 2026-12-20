#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int n;
    cout << "Enter a number or range: ";
    cin >> n;
    for(i=1;i<=10;i++)
    {
        cout << n << " x" << i << "=" << n*i << "\n";
    }
    return 0;
}
