#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
int main()
{
    int i;
    int n;
    cout << "Enter input values: ";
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
    for(i=0;i<n;i++)
    {
        cout << a[i] << " ";
    }
    cout << "\n";
    free(a);
    return 0;
}
