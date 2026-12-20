#include<iostream>
using namespace std;

int isPrime(int n)
{
    int i;
    if(n < 2)
    {
        return 0;
    }
    for(i = 2; i*i <= n; i++)
    {
        if(n%i == 0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<(isPrime(n) ? "Prime" : "Not prime")<<endl;
    return 0;
}
