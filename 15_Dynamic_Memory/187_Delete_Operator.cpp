#include<iostream>
using namespace std;

int main()
{
    int* p = new int;
    *p = 50;

    cout<<"Value: "<<*p<<endl;

    delete p;
    p = nullptr;

    cout<<"Memory released";

    return 0;
}
