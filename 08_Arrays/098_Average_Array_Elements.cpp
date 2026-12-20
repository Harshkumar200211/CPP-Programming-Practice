#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[5],sum=0;
    cout << "Enter array elements: ";
    for(i=0;i<5;i++)
    {
        cin >> a[i];
    }
    for(i=0;i<5;i++)
    {
        sum+=a[i];
    }
    cout << "Average=" << fixed << setprecision(2) << sum/5.0 << "\n";
    return 0;
}
