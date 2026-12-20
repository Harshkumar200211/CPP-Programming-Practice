#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int m;
    cout << "Enter required value(s): ";
    cin >> m;
    const char*months[]={"January","February","March","April","May","June",
        "July","August","September","October","November","December"};
    if(m>=1 && m<=12)
    {
        cout << months[m-1] << "\n";
    }
    else
    {
        cout << "Invalid month\n";
    }
    return 0;
}
