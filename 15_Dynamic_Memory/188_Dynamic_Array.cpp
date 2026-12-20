#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
int main()
{
    int i;
    int n;
    cout << "Enter required values: ";
    cin >> n;
    if(n<1 || n>100)
    {
        return 1;
    }
    int*a=static_cast<int*>(malloc(n*sizeof(int)));
    if(!a)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        cin >> a[i];
    }
    long sum=0;
    for(i=0;i<n;i++)
    {
        sum+=a[i];
    }
    cout << "Sum=" << sum << "\n";
    free(a);
    return 0;
}
