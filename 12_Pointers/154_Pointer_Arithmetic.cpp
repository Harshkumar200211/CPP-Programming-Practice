#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    int a[]={10,20,30};
    int*p=a;
    for(i=0;i<3;i++)
    {
        cout << *(p+i) << " ";
    }
    cout << "\n";
    return 0;
}
