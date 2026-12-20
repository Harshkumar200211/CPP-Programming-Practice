#include <iostream>
#include <cstdio>
using namespace std;
void change(int*x)
{
    *x=100;
}
int main()
{
    int a=10;
    change(&a);
    cout << "Updated=" << a << "\n";
    return 0;
}
