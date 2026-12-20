#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
union Number
{
    int i;
    float f;
};
int main()
{
    union Number n;
    n.i=25;
    cout << "Integer=" << n.i << "\n";
    n.f=7.5f;
    cout << "Float=" << fixed << setprecision(1) << n.f << "\n";
    return 0;
}
