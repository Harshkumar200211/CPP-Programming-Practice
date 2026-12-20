#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[3]={4,8,12};
    int (*p)[3]=&a;
    for(i=0;i<3;i++)
    {
        cout << (*p)[i] << " ";
    }
    cout << "\n";
    return 0;
}
