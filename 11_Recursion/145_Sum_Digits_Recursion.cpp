#include <iostream>
#include <cstdio>
using namespace std;
int digitSum(int n)
{
    if(n==0)
    {
        return 0;
    }
    return n%10+digitSum(n/10);
}
int main()
{
    int n;
    cout << "Enter input values: ";
    cin >> n;
    if(n<0)
    {
        n=-n;
    }
    cout << "Sum=" << digitSum(n) << "\n";
    return 0;
}
