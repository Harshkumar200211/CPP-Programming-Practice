#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[5],key,pos=-1;
    cout << "Enter array elements: ";
    for(i=0;i<5;i++)
    {
        cin >> a[i];
    }
    cin >> key;
    for(i=0;i<5;i++)
    {
        if(a[i]==key)
        {
            pos=i;
        }
    }
    if(pos==-1)
    {
        cout << "Not found\n";
    }
    else
    {
        cout << "Found at index" << pos << "\n";
    }
    return 0;
}
