#include<iostream>
using namespace std;

class Animal
{
public:
    virtual void sound()
    {
        cout<<"Animal makes a sound"<<endl;
    }
};

class Dog : public Animal
{
public:
    void sound()
    {
        cout<<"Dog barks";
    }
};

int main()
{
    Animal* a;
    Dog d1;

    a = &d1;
    a->sound();

    return 0;
}
