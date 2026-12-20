#include <iostream>
#include <cstdio>
using namespace std;
void change(int x)
{
    x=100;
    cout << "Inside=" << x << "\n";
}
int main()
{
    int a=10;
    change(a);
    cout << "Outside=" << a << "\n";
    return 0;
}
