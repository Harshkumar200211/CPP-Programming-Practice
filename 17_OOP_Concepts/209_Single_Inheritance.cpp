#include<iostream>
using namespace std;

class Person
{
public:
    void introduce()
    {
        cout<<"I am a person"<<endl;
    }
};

class Student : public Person
{
public:
    void study()
    {
        cout<<"I am studying";
    }
};

int main()
{
    Student s1;
    s1.introduce();
    s1.study();

    return 0;
}
