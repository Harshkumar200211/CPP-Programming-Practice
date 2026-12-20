#include <iostream>
#include <cstdio>
using namespace std;
int add(int a,int b)
{
    return a+b;
}
int main()
{
    int (*operation)(int,int)=add;
    cout << "Sum=" << operation(4,7) << "\n";
    return 0;
}
