#include<iostream>
#include<iomanip>
using namespace std;

struct Date
{
    int day, month, year;
};

struct Student
{
    int roll;
    Date dob;
};

int main()
{
    Student s1 = {10, {15, 8, 2002}};

    cout<<"Roll Number: "<<s1.roll<<endl;
    cout<<"Date of Birth: ";
    cout<<setfill('0')<<setw(2)<<s1.dob.day;
    cout<<"-";
    cout<<setfill('0')<<setw(2)<<s1.dob.month;
    cout<<"-";
    cout<<setfill('0')<<setw(4)<<s1.dob.year;
    cout<<setfill(' ')<<endl;

    return 0;
}
