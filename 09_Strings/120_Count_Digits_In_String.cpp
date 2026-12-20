#include <iostream>
#include <cctype>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    char s[200];
    int count=0;
    cout << "Enter string input: ";
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)
    {
        if(isdigit((unsigned char)s[i]))
        {
            count++;
        }
    }
    cout << "Digits=" << count << "\n";
    return 0;
}
