#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    char name[100];
    cout << "Enter name: ";
    fgets(name,sizeof(name),stdin);
    cout << "You entered:" << name;
    return 0;
}
