#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[5],min;
    cout << "Enter array elements: ";
    for(i=0;i<5;i++)
    {
        cin >> a[i];
    }
    min=a[0];
    for(i=1;i<5;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    cout << "Smallest=" << min << "\n";
    return 0;
}
