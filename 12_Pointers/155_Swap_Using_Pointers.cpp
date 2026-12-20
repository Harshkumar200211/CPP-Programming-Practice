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
    int x=12,y=30;
    swap(&x,&y);
    cout << x << y << "\n";
    return 0;
}
