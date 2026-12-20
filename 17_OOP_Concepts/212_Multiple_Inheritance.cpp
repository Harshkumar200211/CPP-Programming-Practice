#include<iostream>
using namespace std;

class Printer
{
public:
    void print()
    {
        cout<<"Printing"<<endl;
    }
};

class Scanner
{
public:
    void scan()
    {
        cout<<"Scanning";
    }
};

class Machine : public Printer, public Scanner
{
};

int main()
{
    Machine m1;
    m1.print();
    m1.scan();

    return 0;
}
