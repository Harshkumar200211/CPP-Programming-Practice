#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int i;
    char s[200],key;
    int count=0;
    cout << "Enter string input: ";
    fgets(s,sizeof(s),stdin);
    cin >> key;
    for(i=0;s[i];i++)
    {
        if(s[i]==key)
        {
            count++;
        }
    }
    cout << "Frequency=" << count << "\n";
    return 0;
}
