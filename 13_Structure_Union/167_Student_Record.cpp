#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
struct Student
{
    int roll;
    char name[40];
    float marks;
};
int main()
{
    struct Student s;
    cout << "Enter roll number, name and marks: ";
    cin >> s.roll >> s.name >> s.marks;
    cout << "Roll=" << s.roll << " Name=" << s.name << " Marks=" << fixed << setprecision(2) << s.marks << "\n";
    return 0;
}
