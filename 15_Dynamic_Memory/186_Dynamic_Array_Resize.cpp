#include<iostream>
using namespace std;

int main()
{
    int i;
    int* p = new int[3];

    for(i = 0; i < 3; i++)
    {
        p[i] = i + 1;
    }

    int* temp = new int[5];

    for(i = 0; i < 3; i++)
    {
        temp[i] = p[i];
    }

    delete[] p;
    p = temp;

    for(i = 3; i < 5; i++)
    {
        p[i] = i + 1;
    }

    for(i = 0; i < 5; i++)
    {
        cout<<p[i]<< " ";
    }

    cout<<endl;

    delete[] p;

    return 0;
}
