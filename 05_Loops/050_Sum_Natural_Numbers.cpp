#include<iostream>
int main()
{
    int i;
    int n;
    long long sum=0;
    printf("Enter a positive number: ");
    scanf("%d",&n);
    if(n<0)
    {
        printf("Enter a non-negative number\n");
        return 1;
    }
    for(i=1;i<=n;i++)
    {
        sum+=i;
    }
    std::cout<<"Sum="<<sum<<std::endl;
    return 0;
}
