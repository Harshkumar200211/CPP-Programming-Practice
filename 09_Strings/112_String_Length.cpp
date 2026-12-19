#include<iostream>
#include<string.h>
int main()
{
    char s[100];
    printf("Enter a string: ");
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    std::cout<<"Length="<<strlen(s)<<std::endl;
    return 0;
}
