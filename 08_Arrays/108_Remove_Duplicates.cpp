#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i,j;
    int a[10],n;
    cout << "Enter array elements: ";
    cin >> n;
    if(n<1 || n>10)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        cin >> a[i];
    }
    for(i=0;i<n;i++)
    {
        int duplicate=0;
        for(j=0;j<i;j++)
        {
            if(a[i]==a[j])
            {
                duplicate=1;
            }
        }
        if(!duplicate)
        {
            cout << a[i] << " ";
        }
    }
    cout << "\n";
    return 0;
}
