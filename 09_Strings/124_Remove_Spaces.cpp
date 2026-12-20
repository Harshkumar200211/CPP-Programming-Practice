#include<iostream>
#include<cctype>
using namespace std;

int main()
{
    int i;
    char s[200];
    cout<<"Enter string input: ";
    cin.getline(s, sizeof(s));
    for(i = 0; s[i]; i++)
    {
        if(!isspace((unsigned char)s[i]))
        {
            cout<<s[i];
        }
    }
    return 0;
}
