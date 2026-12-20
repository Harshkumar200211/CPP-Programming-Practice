#include<iostream>
using namespace std;
unsigned long long factorial(int n)
{
    int i;
    unsigned long long f=1;
    for(i=2;i<=n;i++)
    {
        f*=i;
    }
    return f;
}
int main()
{
    int n;
    cout << "Enter function input values: ";
    cin >> n;
    if(n<0 || n>20)
    {
        return 1;
    }
    std::cout<<factorial(n)<<std::endl;
    return 0;
}
