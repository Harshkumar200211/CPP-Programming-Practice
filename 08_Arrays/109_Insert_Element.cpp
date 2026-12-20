#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[11],n,pos,value;
    cout << "Enter array elements: ";
    cin >> n;
    if(n<0 || n>=10)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        cin >> a[i];
    }
    cin >> pos >> value;
    if(pos<0 || pos>n)
    {
        return 1;
    }
    for(i=n;i>pos;i--)
    {
        a[i]=a[i-1];
    }
    a[pos]=value;
    n++;
    for(i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
    cout << "\n";
    return 0;
}
