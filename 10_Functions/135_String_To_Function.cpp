#include<iostream>
#include<cstring>
using namespace std;

size_t getLength(char s[])
{
    return strlen(s);
}
int main()
{
    char name[] = "Programming";
    cout<<"Length = "<<getLength(name)<<endl;
    return 0;
}
