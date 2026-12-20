#include <iostream>
using namespace std;
class Printer { public: void print() const { cout << "Printing" << endl; } }; class Scanner { public: void scan() const { cout << "Scanning" << endl; } }; class Machine : public Printer, public Scanner {};
int main() { Machine m; m.print(); m.scan(); return 0; }
