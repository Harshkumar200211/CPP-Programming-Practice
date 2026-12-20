#include <iostream>
#include <cctype>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    char s[200];
    cout << "Enter string input: ";
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)
    {
        putchar(toupper((unsigned char)s[i]));
    }
    return 0;
}
