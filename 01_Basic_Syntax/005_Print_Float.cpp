#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
    float price=99.50f;
    cout << fixed << setprecision(2) << price << "\n";
    return 0;
}
