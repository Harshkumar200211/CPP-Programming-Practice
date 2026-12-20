#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    char text[200],key[100];
    cout<<"Enter string input: ";
    cin.getline(text, sizeof(text));
    cin.getline(key, sizeof(key));
    text[strcspn(text,"\n")] = 0;
    key[strcspn(key,"\n")] = 0;
    cout<<(strstr(text, key) != nullptr ? "Found" : "Not found")<<"\n";
    return 0;
}
