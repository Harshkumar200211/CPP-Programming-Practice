#include<iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

int main()
{
    Calculator c1;

    cout<<"Sum of two numbers: "<<c1.add(4, 5)<<endl;
    cout<<"Sum of three numbers: "<<c1.add(4, 5, 6);

    return 0;
}
