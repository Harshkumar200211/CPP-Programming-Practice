#include <iostream>
#include <string>
using namespace std;
class Student { string name; int roll; public: Student(string n, int r) : name(n), roll(r) {} void display() const { cout << name << " " << roll << endl; } };
int main() { Student s("Aman", 12); s.display(); return 0; }
