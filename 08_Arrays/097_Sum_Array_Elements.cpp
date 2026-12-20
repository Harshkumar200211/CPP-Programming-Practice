#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[5],sum=0;
    cout << "Enter 5 array elements: ";
    for(i=0;i<5;i++)
    {
        cin >> a[i];
    }
    for(i=0;i<5;i++)
    {
        sum+=a[i];
    }
    cout << "Sum=" << sum << "\n";
    return 0;
}
