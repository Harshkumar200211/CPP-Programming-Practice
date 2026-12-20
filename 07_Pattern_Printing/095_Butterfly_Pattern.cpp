#include<iostream>
using namespace std;

int main()
{
    int i,j,s;
    int n = 5;
    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            cout<<"*";
        }
        for(s = 1; s <= 2*(n-i); s++)
        {
            cout<< " ";
        }
        for(j = 1; j <= i; j++)
        {
            cout<<"*";
        }
        cout<<"\n";
    }
    for(i = n; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            cout<<"*";
        }
        for(s = 1; s <= 2*(n-i); s++)
        {
            cout<< " ";
        }
        for(j = 1; j <= i; j++)
        {
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;
}
