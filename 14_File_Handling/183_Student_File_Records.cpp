#include<iostream>
#include<fstream>
#include<string>
using namespace std;

struct Student
{
    int roll;
    string name;
    float marks;
};

int main()
{
    ofstream file("students.txt");

    if(!file)
    {
        cout<<"Unable to create file";
        return 1;
    }

    Student s1;
    s1.roll = 101;
    s1.name = "Aman";
    s1.marks = 85.5;

    file<<s1.roll<< " "<<s1.name<< " "<<s1.marks<<endl;
    file.close();

    cout<<"Student record saved";

    return 0;
}
