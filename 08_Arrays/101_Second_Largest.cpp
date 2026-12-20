#include<iostream>
#include<climits>
using namespace std;

int main()
{
    int i;
    int a[5],max = INT_MIN,second = INT_MIN;
    cout<<"Enter array elements: ";
    for(i = 0; i < 5; i++)
    {
        cin>>a[i];
    }
    for(i = 0; i < 5; i++)
    {
        if(a[i] > max)
        {
            second = max;
            max = a[i];
        }
        else if(a[i] > second && a[i] < max)
        {
            second = a[i];
        }
    }
    if(second == INT_MIN)
    {
        cout<<"No distinct second largest\n";
    }
    else
    {
        cout<<"Second largest = "<<second<<"\n";
    }
    return 0;
}
