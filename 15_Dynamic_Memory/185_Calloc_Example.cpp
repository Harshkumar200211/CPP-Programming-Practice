#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
int main()
{
    int i;
    int*p=static_cast<int*>(calloc(5,sizeof(int)));
    if(!p)
    {
        return 1;
    }
    for(i=0;i<5;i++)
    {
        cout << p[i] << " ";
    }
    cout << "\n";
    free(p);
    return 0;
}
