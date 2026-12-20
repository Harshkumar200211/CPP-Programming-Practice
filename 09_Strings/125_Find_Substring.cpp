#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
int main()
{
    char text[200],key[100];
    cout << "Enter string input: ";
    fgets(text,sizeof(text),stdin);
    fgets(key,sizeof(key),stdin);
    text[strcspn(text,"\n")]=0;
    key[strcspn(key,"\n")]=0;
    cout << (strstr(text, key) != nullptr ? "Found" : "Not found") << "\n";
    return 0;
}
