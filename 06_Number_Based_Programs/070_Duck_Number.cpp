#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
int main()
{
    int i;
    char n[100];
    cout << "Enter a number: ";
    cin >> n;
    int start=n[0]=='+'?1:0,found=0;
    for(i=start;n[i];i++)
    {
        if(n[i]<'0' || n[i]>'9')
        {
            return 1;
        }
        if(n[i]=='0' && i>start)
        {
            found=1;
        }
    }
    cout << (found ? "Duck number" : "Not duck number") << "\n";
    return 0;
}
