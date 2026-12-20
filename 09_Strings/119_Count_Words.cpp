#include<iostream>
#include<cctype>
using namespace std;

int main()
{
    int i;
    char s[300];
    int words = 0,in = 0;
    cout<<"Enter string input: ";
    cin.getline(s, sizeof(s));
    for(i = 0; s[i]; i++)
    {
        if(isspace((unsigned char)s[i]))
        {
            in = 0;
        }
        else if(!in)
        {
            words++;
            in = 1;
        }
    }
    cout<<"Words = "<<words<<"\n";
    return 0;
}
