#include<iostream>
using namespace std;
unsigned long long fact(int n)
{
    if(n<=1)
    {
        return 1;
    }
    return n*fact(n-1);
}
int main()
{
    int n;
    cout << "Enter a number between 0 and 20: ";
    cin >> n;
    if(n<0 || n>20)
    {
        cout << "Invalid input\n";
        return 1;
    }
    std::cout<<fact(n)<<std::endl;
    return 0;
}
