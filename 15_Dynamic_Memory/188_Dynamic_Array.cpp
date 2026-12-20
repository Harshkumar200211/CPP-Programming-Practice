#include<iostream>
using namespace std;

int main()
{
    int i;
    int n;

    cout<<"Enter number of elements: ";
    cin>>n;

    if(n < 1 || n > 100)
    {
        cout<<"Invalid size";
        return 1;
    }

    int* a = new int[n];
    long sum = 0;

    cout<<"Enter array elements: ";

    for(i = 0; i < n; i++)
    {
        cin>>a[i];
        sum = sum + a[i];
    }

    cout<<"Sum: "<<sum;

    delete[] a;

    return 0;
}
