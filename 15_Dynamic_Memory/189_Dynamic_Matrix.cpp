#include<iostream>
using namespace std;

int main()
{
    int i, j;
    int rows, columns;

    cout<<"Enter rows and columns: ";
    cin>>rows>>columns;

    if(rows < 1 || columns < 1 || rows > 20 || columns > 20)
    {
        cout<<"Invalid matrix size";
        return 1;
    }

    int** a = new int*[rows];

    for(i = 0; i < rows; i++)
    {
        a[i] = new int[columns];
    }

    cout<<"Enter matrix elements: ";

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < columns; j++)
        {
            cin>>a[i][j];
        }
    }

    cout<<"Matrix:"<<endl;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < columns; j++)
        {
            cout<<a[i][j]<< " ";
        }
        cout<<endl;
    }

    for(i = 0; i < rows; i++)
    {
        delete[] a[i];
    }

    delete[] a;

    return 0;
}
