#include<iostream>
#include<cctype>
using namespace std;

int main()
{
    int i;
    char s[200];
    int count = 0;
    cout<<"Enter string input: ";
    cin.getline(s, sizeof(s));
    for(i = 0; s[i]; i++)
    {
        if(isdigit((unsigned char)s[i]))
        {
            count++;
        }
    }
    cout<<"Digits = "<<count<<"\n";
    return 0;
}
