#include <iostream>
#include <cstdio>
using namespace std;
int search(int a[],int l,int r,int key)
{
    if(l>r)
    {
        return-1;
    }
    int m=l+(r-l)/2;
    if(a[m]==key)
    {
        return m;
    }
    if(a[m]<key)
    {
        return search(a,m+1,r,key);
    }
    return search(a,l,m-1,key);
}
int main()
{
    int a[]={2,4,6,8,10},key;
    cout << "Enter input values: ";
    cin >> key;
    cout << "Index=" << search(a,0,4,key) << "\n";
    return 0;
}
