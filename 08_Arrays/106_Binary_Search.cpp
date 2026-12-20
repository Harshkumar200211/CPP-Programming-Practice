#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[5],key,l=0,r=4,mid;
    cout << "Enter array elements: ";
    for(i=0;i<5;i++)
    {
        cin >> a[i];
    }
    cin >> key;
    while(l<=r)
    {
        mid=l+(r-l)/2;
        if(a[mid]==key)
        {
        }
        if(a[mid]<key)
        {
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
    }
    if(l<=r)
    {
        cout << "Found at index" << mid << "\n";
    }
    else
    {
        cout << "Not found\n";
    }
    return 0;
}
