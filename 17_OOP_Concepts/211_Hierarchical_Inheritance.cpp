#include <iostream>
using namespace std;
class Shape { public: void info() const { cout << "Shape" << endl; } }; class Circle : public Shape {}; class Rectangle : public Shape {};
int main() { Circle c; Rectangle r; c.info(); r.info(); return 0; }
