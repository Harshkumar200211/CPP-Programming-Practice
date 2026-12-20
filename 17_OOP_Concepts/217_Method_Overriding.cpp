#include <iostream>
using namespace std;
class Base { public: virtual void display() const { cout << "Base class" << endl; } virtual ~Base() {} }; class Derived : public Base { public: void display() const override { cout << "Derived class" << endl; } };
int main() { Derived d; d.display(); return 0; }
