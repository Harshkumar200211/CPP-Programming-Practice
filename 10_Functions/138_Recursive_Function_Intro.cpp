#include <iostream>
#include <cstdio>
using namespace std;
void countDown(int n)
{
    if(n==0)
    {
    }
    cout << n << " ";
    countDown(n-1);
}
int main()
{
    countDown(5);
    cout << "\n";
    return 0;
}
