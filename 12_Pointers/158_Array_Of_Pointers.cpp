#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    const char*names[]={"C","Python","C++"};
    for(i=0;i<3;i++)
    {
        puts(names[i]);
    }
    return 0;
}
