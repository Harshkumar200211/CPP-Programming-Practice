#include<iostream>
int main()
{
    int n;
    long long rev=0;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    int sign=n<0?-1:1;
    int x=n<0?-n:n;
    while(x)
    {
        rev=rev*10+x%10;
        x/=10;
    }
    std::cout<<"Reverse="<<rev*sign<<std::endl;
    return 0;
}
