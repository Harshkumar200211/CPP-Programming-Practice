#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    char s[100];
    cout<<"Enter a string: ";
    cin.getline(s, sizeof(s));
    s[strcspn(s,"\n")] = 0;
    cout<<"Length = "<<strlen(s)<<endl;
    return 0;
}
