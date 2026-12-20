#include<iostream>
using namespace std;

class Number
{
private:
    int value;

public:
    Number(int v)
    {
        value = v;
    }

    Number(const Number& other)
    {
        value = other.value;
    }

    void show()
    {
        cout<<"Value: "<<value;
    }
};

int main()
{
    Number first(25);
    Number second(first);
    second.show();

    return 0;
}
