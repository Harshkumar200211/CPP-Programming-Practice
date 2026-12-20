#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int a=5;
    cout << "Initial=" << a << "\n";
    cout << "Pre increment=" << ++a << "\n";
    cout << "Post increment=" << a++ << "\n";
    cout << "After=" << a << "\n";
    cout << "Decrement=" << --a << "\n";
    return 0;
}
