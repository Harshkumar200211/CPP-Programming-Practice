#include<iostream>
using namespace std;

int main()
{
    int i;
    const char*names[] = {"C","Python","C++"};
    for(i = 0; i < 3; i++)
    {
        cout<<names[i]<<endl;
    }
    return 0;
}
