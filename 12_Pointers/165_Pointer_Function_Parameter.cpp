#include <iostream>
#include <cstdio>
using namespace std;
void update(int*p)
{
    *p+=10;
}
int main()
{
    int value=15;
    update(&value);
    cout << "Updated=" << value << "\n";
    return 0;
}
