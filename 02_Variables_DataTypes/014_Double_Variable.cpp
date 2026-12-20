#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
    double distance=12345.6789;
    cout << "Distance=" << fixed << setprecision(4) << distance << "\n";
    return 0;
}
