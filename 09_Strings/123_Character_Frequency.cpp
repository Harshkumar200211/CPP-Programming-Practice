#include<iostream>
using namespace std;

int main()
{
    int i;
    char s[200],key;
    int count = 0;
    cout<<"Enter string input: ";
    cin.getline(s, sizeof(s));
    cin>>key;
    for(i = 0; s[i]; i++)
    {
        if(s[i] == key)
        {
            count++;
        }
    }
    cout<<"Frequency = "<<count<<"\n";
    return 0;
}
