#include <iostream>
#include <cstdio>
using namespace std;
int maximum(int a,int b)
{
    return a>b?a:b;
}
int main()
{
    int a,b;
    cout << "Enter function input values: ";
    cin >> a >> b;
    cout << "Maximum=" << maximum(a,b) << "\n";
    return 0;
}
