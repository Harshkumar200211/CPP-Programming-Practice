#include<iostream>
using namespace std;

int main()
{
    char text[] = "C Programming";
    char*p = text;
    while(*p)
    {
        cout<<*p++;
    }
    cout<<'\n';
    return 0;
}
