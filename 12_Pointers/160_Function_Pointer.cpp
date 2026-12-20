#include <iostream>
#include <cstdio>
using namespace std;
int multiply(int a,int b)
{
    return a*b;
}
int main()
{
    int (*fn)(int,int)=multiply;
    cout << "Product=" << fn(6,7) << "\n";
    return 0;
}
