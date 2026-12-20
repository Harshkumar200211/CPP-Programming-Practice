#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n=25;
    void*p=&n;
    cout << "Value=" << *(int*)p << "\n";
    return 0;
}
