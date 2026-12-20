#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    int n,d;
    int start,end;
    cout << "Enter a number or range: ";
    cin >> start >> end;
    for(n=start;n<=end;n++)
    {
        int prime=n>=2;
        for(d=2;d*d<=n && prime;d++)
        {
            if(n%d==0)
            {
                prime=0;
            }
        }
        if(prime)
        {
            cout << n << " ";
        }
    }
    cout << "\n";
    return 0;
}
