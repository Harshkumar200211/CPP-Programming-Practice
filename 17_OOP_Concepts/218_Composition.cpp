#include<iostream>
using namespace std;

class Engine
{
public:
    void start()
    {
        cout<<"Engine started"<<endl;
    }
};

class Car
{
private:
    Engine e1;

public:
    void startCar()
    {
        e1.start();
        cout<<"Car is ready";
    }
};

int main()
{
    Car c1;
    c1.startCar();

    return 0;
}
