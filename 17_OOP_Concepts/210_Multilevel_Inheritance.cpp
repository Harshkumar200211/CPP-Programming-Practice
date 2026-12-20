#include<iostream>
using namespace std;

class Person
{
public:
    void personInfo()
    {
        cout<<"Person"<<endl;
    }
};

class Student : public Person
{
public:
    void studentInfo()
    {
        cout<<"Student"<<endl;
    }
};

class Graduate : public Student
{
public:
    void graduateInfo()
    {
        cout<<"Graduate";
    }
};

int main()
{
    Graduate g1;
    g1.personInfo();
    g1.studentInfo();
    g1.graduateInfo();

    return 0;
}
