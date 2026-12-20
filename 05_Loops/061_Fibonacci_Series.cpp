#include<iostream>
using namespace std;

int main()
{
    int i;
    int n;
    long long a = 0,b = 1,c;
    cout<<"Enter a number or range: ";
    cin>>n;
    if(n < 0 || n > 90)
    {
        return 1;
    }
    for(i = 1; i <= n; i++)
    {
        cout<<a<< " ";
        c = a+b;
        a = b;
        b = c;
    }
    cout<<"\n";
    return 0;
}
