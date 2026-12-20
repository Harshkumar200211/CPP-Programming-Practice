#include <iostream>
#include <cstdio>
using namespace std;
void swap(int*a,int*b)
{
    int t=*a;
    *a=*b;
    *b=t;
}
int main()
{
    int a=5,b=9;
    swap(&a,&b);
    cout << "a=" << a << " b=" << b << "\n";
    return 0;
}
