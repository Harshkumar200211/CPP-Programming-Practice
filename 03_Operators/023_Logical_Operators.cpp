#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int age=22,hasID=1;
    cout << "Eligible=" << (age >= 18 && hasID) << "\n";
    cout << "Either=" << (age >= 18 || hasID) << "\n";
    cout << "Not=" << !hasID << "\n";
    return 0;
}
