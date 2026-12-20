#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    float p,r,t,si;
    cout << "Enter principal rate time: ";
    cin >> p >> r >> t;
    si=p*r*t/100;
    cout << "Simple Interest=" << fixed << setprecision(2) << si << "\n";
    return 0;
}
