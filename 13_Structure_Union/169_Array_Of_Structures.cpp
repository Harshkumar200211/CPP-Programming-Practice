#include <iostream>
#include <cstdio>
using namespace std;
struct Student
{
    int roll;
    int marks;
};
int main()
{
    int i;
    struct Student s[3]={{1,80},{2,91},{3,76}};
    for(i=0;i<3;i++)
    {
        cout << "Roll=" << s[i].roll << " Marks=" << s[i].marks << "\n";
    }
    return 0;
}
