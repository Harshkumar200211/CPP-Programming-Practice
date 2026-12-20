#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    char ch;
    cout << "Enter alphabet: ";
    cin >> ch;
    if(ch>='A' && ch<='Z')
    {
        ch+=32;
    }
    if(ch<'a' || ch>'z')
    {
        cout << "Not an alphabet\n";
    }
    else if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
    {
        cout << "Vowel\n";
    }
    else
    {
        cout << "Consonant\n";
    }
    return 0;
}
