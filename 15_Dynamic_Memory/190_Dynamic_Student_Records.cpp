#include <iomanip>
#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
struct Student
{
    int roll;
    float marks;
};
int main()
{
    int i;
    int n;
    cout << "Enter required values: ";
    cin >> n;
    if(n<1 || n>100)
    {
        return 1;
    }
    struct Student*s=static_cast<Student*>(malloc(n*sizeof(*s)));
    if(!s)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        cin >> s[i].roll >> s[i].marks;
    }
    for(i=0;i<n;i++)
    {
        cout << s[i].roll << fixed << setprecision(2) << s[i].marks << "\n";
    }
    free(s);
    return 0;
}
