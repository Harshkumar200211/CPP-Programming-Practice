#include<iostream>
using namespace std;

int main()
{
    int i,j,k;
    int a[2][2],b[2][2],sum[2][2],mul[2][2] = {0};
    cout<<"Enter array elements: ";
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            cin>>a[i][j];
        }
    }
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            cin>>b[i][j];
        }
    }
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j]+b[i][j];
            for(k = 0; k < 2; k++)
            {
                mul[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    cout<<"Addition:"<<endl;
    for(i = 0; i < 2; i++)
    {
        cout<<sum[i][0]<<sum[i][1]<<"\n";
    }
    cout<<"Multiplication:"<<endl;
    for(i = 0; i < 2; i++)
    {
        cout<<mul[i][0]<<mul[i][1]<<"\n";
    }
    return 0;
}
