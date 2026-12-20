#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i,j;
    int r=4,c=8;
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            cout << (i == 1 || i == r || j == 1 || j == c ? "*" : "  ");
        }
        cout << "\n";
    }
    return 0;
}
