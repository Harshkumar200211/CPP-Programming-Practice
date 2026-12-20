#include <iostream>
#include <cstdio>
using namespace std;
int add(int a,int b)
{
    return a+b;
}
int main()
{
    int x,y;
    cout << "Enter function input values: ";
    cin >> x >> y;
    cout << "Sum=" << add(x,y) << "\n";
    return 0;
}
