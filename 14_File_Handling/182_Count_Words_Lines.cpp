#include<iostream>
#include<fstream>
#include<cctype>
using namespace std;

int main()
{
    ifstream file("sample.txt");

    if(!file)
    {
        cout<<"Unable to open file";
        return 1;
    }

    int words = 0;
    int lines = 0;
    int inWord = 0;
    int hasData = 0;
    char ch;

    while(file.get(ch))
    {
        hasData = 1;

        if(ch == '\n')
        {
            lines++;
        }

        if(isspace(static_cast < unsigned char > (ch)))
        {
            inWord = 0;
        }
        else if(!inWord)
        {
            words++;
            inWord = 1;
        }
    }

    if(hasData && ch != '\n')
    {
        lines++;
    }

    file.close();

    cout<<"Words: "<<words<<endl;
    cout<<"Lines: "<<lines;

    return 0;
}
