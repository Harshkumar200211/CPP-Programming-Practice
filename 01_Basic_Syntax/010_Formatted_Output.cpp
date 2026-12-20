#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
    int roll=101;
    float marks=87.5f;
    cout << "Roll No:" << setfill('0') << setw(3) << roll << setfill(' ') << "\n";
    cout << "Marks:" << fixed << setprecision(1) << marks << "\n";
    return 0;
}
