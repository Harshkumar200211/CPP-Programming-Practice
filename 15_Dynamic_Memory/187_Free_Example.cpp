#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
int main()
{
    int*p=static_cast<int*>(malloc(sizeof(int)));
    if(!p)
    {
        return 1;
    }
    *p=50;
    cout << "Value=" << *p << "\n";
    free(p);
    p=NULL;
    puts("Memory released");
    return 0;
}
