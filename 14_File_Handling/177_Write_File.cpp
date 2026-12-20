#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream file("sample.txt");

    if(!file)
    {
        cout<<"Unable to open file";
        return 1;
    }

    file<<"Learning C++ file handling."<<endl;
    file.close();

    cout<<"Data written";

    return 0;
}
