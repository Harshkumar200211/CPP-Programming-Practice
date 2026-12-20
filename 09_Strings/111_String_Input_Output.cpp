#include<iostream>
using namespace std;

int main()
{
    char name[100];
    cout<<"Enter name: ";
    cin.getline(name, sizeof(name));
    cout<<"You entered:"<<name;
    return 0;
}
