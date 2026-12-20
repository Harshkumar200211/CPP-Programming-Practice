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

    char ch;

    while(file.get(ch))
    {
        cout<<ch;
    }

    file.close();

    return 0;
}
