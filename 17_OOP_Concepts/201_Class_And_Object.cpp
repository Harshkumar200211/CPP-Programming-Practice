#include<iostream>
using namespace std;

class Student
{
public:
    int roll;

    void display()
    {
        cout<<"Roll: "<<roll;
    }
};

int main()
{
    Student s1;
    s1.roll = 101;
    s1.display();

    return 0;
}
