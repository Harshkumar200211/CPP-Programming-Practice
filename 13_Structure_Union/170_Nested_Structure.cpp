#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
struct Date
{
    int day,month,year;
};
struct Student
{
    int roll;
    struct Date dob;
};
int main()
{
    struct Student s={10,{15,8,2002}};
    cout << s.roll << setfill('0') << setw(2) << s.dob.day << setfill(' ') << "-" << setfill('0') << setw(2) << s.dob.month << setfill(' ') << "-" << setfill('0') << setw(4) << s.dob.year << setfill(' ') << "\n";
    return 0;
}
