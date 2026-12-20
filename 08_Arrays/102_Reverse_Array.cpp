#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[5];
    cout << "Enter array elements: ";
    for(i=0;i<5;i++)
    {
        cin >> a[i];
    }
    for(i=4;i>=0;i--)
    {
        cout << a[i] << " ";
    }
    cout << "\n";
    return 0;
}
