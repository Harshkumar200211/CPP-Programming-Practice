#include <iostream>
using namespace std;
class Shape { public: virtual double area() const = 0; virtual ~Shape() {} }; class Rectangle : public Shape { double length, width; public: Rectangle(double l, double w) : length(l), width(w) {} double area() const override { return length * width; } };
int main() { Rectangle r(5, 4); cout << "Area: " << r.area() << endl; return 0; }
