#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
    FILE*fp=fopen("sample.txt","r");
    if(!fp)
    {
        return 1;
    }
    long count=0;
    int ch;
    while((ch=fgetc(fp))!=EOF)
    {
        count++;
    }
    fclose(fp);
    cout << "Characters=" << count << "\n";
    return 0;
}
