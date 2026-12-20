#include<iostream>
using namespace std;

int main()
{
    int i,j;
    int a[5],t;
    cout<<"Enter array elements: ";
    for(i = 0; i < 5; i++)
    {
        cin>>a[i];
    }
    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4-i; j++)
        {
            if(a[j] > a[j+1])
            {
                t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
    for(i = 0; i < 5; i++)
    {
        cout<<a[i]<< " ";
    }
    cout<<"\n";
    return 0;
}
