#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream file("sample.txt");

    if(!file)
    {
        cout<<"Unable to create file";
        return 1;
    }

    file.close();
    cout<<"File created";

    return 0;
}
