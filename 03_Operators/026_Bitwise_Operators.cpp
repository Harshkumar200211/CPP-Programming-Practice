#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a=5,b=3;
    cout << "AND=" << (a & b) << "\n";
    cout << "OR=" << (a | b) << "\n";
    cout << "XOR=" << (a ^ b) << "\n";
    cout << "Left shift=" << (a << 1) << "\n";
    cout << "Right shift=" << (a >> 1) << "\n";
    return 0;
}
