#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream file("sample.txt");

    if(!file)
    {
        cout<<"Unable to open file";
        return 1;
    }

    int count = 0;
    char ch;

    while(file.get(ch))
    {
        count++;
    }

    file.close();

    cout<<"Characters: "<<count;

    return 0;
}
