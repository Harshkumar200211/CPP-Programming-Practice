#include<iostream>
using namespace std;

int main()
{
    int i,j;
    int a[] = {5,1,4,2,8},n = 5;
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(a[j] > a[j+1])
            {
                int t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
    for(i = 0; i < n; i++)
    {
        cout<<a[i]<< " ";
    }
    cout<<"\n";
    return 0;
}
