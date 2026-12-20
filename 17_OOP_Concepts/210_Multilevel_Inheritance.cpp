#include <iostream>
using namespace std;
class Person { public: void personInfo() const { cout << "Person" << endl; } }; class Student : public Person { public: void studentInfo() const { cout << "Student" << endl; } }; class Graduate : public Student { public: void graduateInfo() const { cout << "Graduate" << endl; } };
int main() { Graduate g; g.personInfo(); g.studentInfo(); g.graduateInfo(); return 0; }
