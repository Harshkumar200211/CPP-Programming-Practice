#include<iostream>
using namespace std;

int main()
{
    int i,j;
    int a[] = {64,25,12,22,11},n = 5;
    for(i = 0; i < n-1; i++)
    {
        int min = i;
        for(j = i+1; j < n; j++)
        {
            if(a[j] < a[min])
            {
                min = j;
            }
        }
        int t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
    for(i = 0; i < n; i++)
    {
        cout<<a[i]<< " ";
    }
    cout<<"\n";
    return 0;
}
