#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i,s,j;
    for(i=0;i<5;i++)
    {
        int v=1;
        for(s=0;s<5-i;s++)
        {
            cout << " ";
        }
        for(j=0;j<=i;j++)
        {
            cout << v << " ";
            v=v*(i-j)/(j+1);
        }
        cout << "\n";
    }
    return 0;
}
