#include<iostream>
#include<cstring>
using namespace std;

int palindrome(char s[], int start, int end)
{
    if(start >= end)
    {
        return 1;
    }

    if(s[start] != s[end])
    {
        return 0;
    }

    return palindrome(s, start + 1, end - 1);
}

int main()
{
    char s[100];
    int n = 0;

    cout<<"Enter a word: ";
    cin.getline(s, 100);

    while(s[n] != '\0')
    {
        n++;
    }

    if(palindrome(s, 0, n - 1))
    {
        cout<<"Palindrome";
    }
    else
    {
        cout<<"Not palindrome";
    }

    return 0;
}
