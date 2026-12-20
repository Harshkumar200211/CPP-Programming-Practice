#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i,j;
    int n=5;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            cout << (i == 1 || i == n || j == 1 || j == n ? "*" : "  ");
        }
        cout << "\n";
    }
    return 0;
}
