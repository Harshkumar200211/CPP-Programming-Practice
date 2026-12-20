#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    ifstream source("sample.txt", ios::binary);

    if(!source)
    {
        cout<<"Unable to open source file";
        return 1;
    }

    ofstream destination("copy.txt", ios::binary);

    if(!destination)
    {
        cout<<"Unable to create destination file";
        return 1;
    }

    char ch;

    while(source.get(ch))
    {
        destination.put(ch);
    }

    source.close();
    destination.close();

    cout<<"File copied";

    return 0;
}
