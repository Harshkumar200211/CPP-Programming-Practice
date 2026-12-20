#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    char source[100],copy[100];
    cout<<"Enter string input: ";
    cin.getline(source, sizeof(source));
    source[strcspn(source,"\n")] = 0;
    strcpy(copy,source);
    cout<<"Copy = "<<copy<<"\n";
    return 0;
}
