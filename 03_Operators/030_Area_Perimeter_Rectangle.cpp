#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    float length,width;
    cout << "Enter length and width: ";
    cin >> length >> width;
    cout << "Area=" << fixed << setprecision(2) << length*width << "\n";
    cout << "Perimeter=" << fixed << setprecision(2) << 2*(length+width) << "\n";
    return 0;
}
