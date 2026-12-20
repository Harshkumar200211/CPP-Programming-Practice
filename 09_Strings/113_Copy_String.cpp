#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
int main()
{
    char source[100],copy[100];
    cout << "Enter string input: ";
    fgets(source,sizeof(source),stdin);
    source[strcspn(source,"\n")]=0;
    strcpy(copy,source);
    cout << "Copy=" << copy << "\n";
    return 0;
}
