#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
int main()
{
    char a[100],b[100];
    cout << "Enter string input: ";
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    a[strcspn(a,"\n")]=0;
    b[strcspn(b,"\n")]=0;
    cout << (strcmp(a, b) == 0 ? "Equal" : "Not equal") << "\n";
    return 0;
}
