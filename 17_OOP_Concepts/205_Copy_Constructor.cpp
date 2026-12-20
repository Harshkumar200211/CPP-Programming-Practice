#include <iostream>
using namespace std;
class Number { int value; public: Number(int v) : value(v) {} Number(const Number& other) : value(other.value) {} void show() const { cout << value << endl; } };
int main() { Number first(25); Number second(first); second.show(); return 0; }
