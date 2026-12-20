#include <iostream>
#include <cstdio>
using namespace std;
int calculate(int a,int b,int c)
{
    return a+b+c;
}
int main()
{
    cout << "Total=" << calculate(10,20,30) << "\n";
    return 0;
}
