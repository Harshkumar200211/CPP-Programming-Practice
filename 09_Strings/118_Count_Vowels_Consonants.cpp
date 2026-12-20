#include <iostream>
#include <cctype>
#include <cstdio>
using namespace std;
int main()
{
    char s[200];
    int v=0,c=0,i;
    cout << "Enter string input: ";
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)
    {
        int ch=tolower((unsigned char)s[i]);
        if(ch>='a' && ch<='z')
        {
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
            {
                v++;
            }
            else
            {
                c++;
            }
        }
    }
    cout << "Vowels=" << v << " Consonants=" << c << "\n";
    return 0;
}
