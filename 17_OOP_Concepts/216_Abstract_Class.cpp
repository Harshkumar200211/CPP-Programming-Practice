#include<iostream>
using namespace std;

class Shape
{
public:
    virtual void area() = 0;
};

class Rectangle : public Shape
{
private:
    int length;
    int breadth;

public:
    void input()
    {
        cout<<"Enter length: ";
        cin>>length;

        cout<<"Enter breadth: ";
        cin>>breadth;
    }

    void area()
    {
        cout<<"Area: "<<length * breadth;
    }
};

int main()
{
    Rectangle r1;
    r1.input();
    r1.area();

    return 0;
}
