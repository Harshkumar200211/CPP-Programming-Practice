#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int value=25;
    int*ptr=&value;
    cout << "Value=" << *ptr << "\n";
    return 0;
}
