#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ofstream file("sample.txt", ios::app);

    if(!file)
    {
        cout<<"Unable to open file";
        return 1;
    }

    file<<"Appended line."<<endl;
    file.close();

    cout<<"Data appended";

    return 0;
}
