#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    int i;
    char s[100];
    cout<<"Enter string input: ";
    cin.getline(s, sizeof(s));
    size_t n = strcspn(s,"\n");
    for(i = (int)n-1; i >= 0; i--)
    {
        cout<<s[i];
    }
    cout<<'\n';
    return 0;
}
