#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[5],max;
    cout << "Enter array elements: ";
    for(i=0;i<5;i++)
    {
        cin >> a[i];
    }
    max=a[0];
    for(i=1;i<5;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    cout << "Largest=" << max << "\n";
    return 0;
}
