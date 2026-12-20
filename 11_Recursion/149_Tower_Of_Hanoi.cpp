#include <iostream>
#include <cstdio>
using namespace std;
void hanoi(int n,char from,char to,char aux)
{
    if(n==0)
    {
    }
    hanoi(n-1,from,aux,to);
    cout << "Move disk" << n << " from" << from << " to" << to << "\n";
    hanoi(n-1,aux,to,from);
}
int main()
{
    int n;
    cin >> n;
    if(n<1 || n>10)
    {
        return 1;
    }
    hanoi(n,'A','C','B');
    return 0;
}
