#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
int main()
{
    int i;
    int*p=static_cast<int*>(malloc(3*sizeof(int)));
    if(!p)
    {
        return 1;
    }
    for(i=0;i<3;i++)
    {
        p[i]=i+1;
    }
    int*temp=static_cast<int*>(realloc(p,5*sizeof(int)));
    if(!temp)
    {
        free(p);
        return 1;
    }
    p=temp;
    for(i=3;i<5;i++)
    {
        p[i]=i+1;
    }
    for(i=0;i<5;i++)
    {
        cout << p[i] << " ";
    }
    cout << "\n";
    free(p);
    return 0;
}
