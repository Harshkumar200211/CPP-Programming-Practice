#include <iostream>
using namespace std;
class Distance { int meters; public: Distance(int m) : meters(m) {} Distance operator+(const Distance& other) const { return Distance(meters + other.meters); } void show() const { cout << meters << " meters" << endl; } };
int main() { Distance a(12), b(8); Distance total = a + b; total.show(); return 0; }
