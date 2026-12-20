#include<iostream>
#include <cstring>
using namespace std;
int main()
{
    char s[100];
    cout << "Enter a string: ";
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    std::cout<<"Length="<<strlen(s)<<std::endl;
    return 0;
}
