#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
    float temperature=36.5f;
    cout << "Temperature=" << fixed << setprecision(1) << temperature << "\n";
    return 0;
}
