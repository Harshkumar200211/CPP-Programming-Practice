#include<iostream>
unsigned long long fact(int n)
{
    if(n<=1)
    {
        return 1;
    }
    return n*fact(n-1);
}
int main()
{
    int n;
    printf("Enter a number between 0 and 20: ");
    scanf("%d",&n);
    if(n<0 || n>20)
    {
        printf("Invalid input\n");
        return 1;
    }
    std::cout<<fact(n)<<std::endl;
    return 0;
}
