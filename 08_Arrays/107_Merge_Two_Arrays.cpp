#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[3],b[3],c[6];
    cout << "Enter array elements: ";
    for(i=0;i<3;i++)
    {
        cin >> a[i];
    }
    for(i=0;i<3;i++)
    {
        cin >> b[i];
    }
    for(i=0;i<3;i++)
    {
        c[i]=a[i];
        c[i+3]=b[i];
    }
    for(i=0;i<6;i++)
    {
        cout << c[i] << " ";
    }
    cout << "\n";
    return 0;
}
