#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n=42;
    int*p=&n;
    int**pp=&p;
    cout << "Value=" << **pp << "\n";
    return 0;
}
