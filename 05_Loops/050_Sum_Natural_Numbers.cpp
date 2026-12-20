#include<iostream>
using namespace std;
int main()
{
    int i;
    int n;
    long long sum=0;
    cout << "Enter a positive number: ";
    cin >> n;
    if(n<0)
    {
        cout << "Enter a non-negative number\n";
        return 1;
    }
    for(i=1;i<=n;i++)
    {
        sum+=i;
    }
    std::cout<<"Sum="<<sum<<std::endl;
    return 0;
}
