#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
int main()
{
    int i,j;
    int r,c;
    cout << "Enter required values: ";
    cin >> r >> c;
    if(r<1 || c<1 || r>20 || c>20)
    {
        return 1;
    }
    int**a=static_cast<int**>(malloc(r*sizeof(int*)));
    if(!a)
    {
        return 1;
    }
    for(i=0;i<r;i++)
    {
        a[i]=static_cast<int*>(malloc(c*sizeof(int)));
        if(!a[i])
        {
            while(i--)
            {
                free(a[i]);
            }
            free(a);
            return 1;
        }
    }
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            cin >> a[i][j];
        }
    }
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
    for(i=0;i<r;i++)
    {
        free(a[i]);
    }
    free(a);
    return 0;
}
