#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n=75;
    int*p=&n;
    cout << "Before=" << *p << "\n";
    *p=90;
    cout << "After=" << n << "\n";
    return 0;
}
