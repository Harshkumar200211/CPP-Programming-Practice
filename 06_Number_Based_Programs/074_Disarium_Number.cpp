#include<iostream>
using namespace std;

int main()
{
    int i,j;
    int n,x,d = 0,sum = 0;
    cout<<"Enter a number: ";
    cin>>n;
    if(n < 0)
    {
        return 1;
    }
    x = n;
    do
    {
        d++;
        x/=10;
    }while(x);
    x = n;
    int digits[20],k = 0;
    do
    {
        digits[k++] = x%10;
        x/=10;
    }while(x);
    for(i = k-1; i >= 0; i--)
    {
        int p = 1;
        for(j = 0; j < k-i; j++)
        {
            p*=digits[i];
        }
        sum+=p;
    }
    cout<<(sum == n ? "Disarium" : "Not Disarium")<<"\n";
    return 0;
}
