#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    char a[200],b[100];
    cout<<"Enter string input: ";
    cin.getline(a, sizeof(a));
    cin.getline(b, sizeof(b));
    a[strcspn(a,"\n")] = 0;
    b[strcspn(b,"\n")] = 0;
    if(strlen(a)+strlen(b)<sizeof(a))
    {
        strcat(a,b);
        cout<<a<<endl;
    }
    else
    {
        cout<<"Combined string too long"<<endl;
    }
    return 0;
}
