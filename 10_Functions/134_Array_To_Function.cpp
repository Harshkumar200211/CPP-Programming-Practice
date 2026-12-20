#include <iostream>
#include <cstdio>
using namespace std;
int sumArray(int a[],int n)
{
    int i;
    int sum=0;
    for(i=0;i<n;i++)
    {
        sum+=a[i];
    }
    return sum;
}
int main()
{
    int a[]={2,4,6,8,10};
    cout << "Sum=" << sumArray(a,5) << "\n";
    return 0;
}
