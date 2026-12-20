#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    char text[]="C Programming";
    char*p=text;
    while(*p)
    {
        putchar(*p++);
    }
    putchar('\n');
    return 0;
}
