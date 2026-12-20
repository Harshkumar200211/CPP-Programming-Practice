#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,x,rev=0;
    cout << "Enter a number or range: ";
    cin >> n;
    if(n<0)
    {
        cout << "Not palindrome\n";
        return 0;
    }
    x=n;
    while(x)
    {
        rev=rev*10+x%10;
        x/=10;
    }
    cout << (n == rev ? "Palindrome" : "Not palindrome") << "\n";
    return 0;
}
