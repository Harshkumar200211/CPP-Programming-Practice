#include<iostream>
using namespace std;

class Shape
{
public:
    void info()
    {
        cout<<"This is a shape"<<endl;
    }
};

class Circle : public Shape
{
};

class Rectangle : public Shape
{
};

int main()
{
    Circle c1;
    Rectangle r1;

    c1.info();
    r1.info();

    return 0;
}
