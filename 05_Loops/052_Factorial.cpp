#include<iostream>
using namespace std;
int main()
{
    int i;
    int n;
    unsigned long long f=1;
    cout << "Enter a number or range: ";
    cin >> n;
    if(n<0 || n>20)
    {
        cout << "Enter 0 to 20\n";
        return 1;
    }
    for(i=2;i<=n;i++)
    {
        f*=i;
    }
    std::cout<<"Factorial="<<f<<std::endl;
    return 0;
}
