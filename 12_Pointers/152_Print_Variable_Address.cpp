#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n=50;
    cout << "Value=" << n << "\nAddress=" << (void*)&n << "\n";
    return 0;
}
