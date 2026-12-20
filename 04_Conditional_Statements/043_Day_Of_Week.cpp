#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int d;
    cout << "Enter required value(s): ";
    cin >> d;
    const char*days[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
    if(d>=1 && d<=7)
    {
        cout << days[d-1] << "\n";
    }
    else
    {
        cout << "Invalid day\n";
    }
    return 0;
}
