#include<iostream>
#include <cstring>
using namespace std;
size_t getLength(char s[])
{
    return strlen(s);
}
int main()
{
    char name[]="Programming";
    std::cout<<"Length="<<getLength(name)<<std::endl;
    return 0;
}
