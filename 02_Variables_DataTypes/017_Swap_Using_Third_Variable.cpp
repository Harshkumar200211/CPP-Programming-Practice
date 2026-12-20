#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
    int a=10,b=20,temp;
    temp=a;
    a=b;
    b=temp;
    cout << "a=" << a << " b=" << b << "\n";
    return 0;
}
