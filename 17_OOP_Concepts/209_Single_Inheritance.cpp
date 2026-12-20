#include <iostream>
using namespace std;
class Person { public: void introduce() const { cout << "I am a person" << endl; } }; class Student : public Person { public: void study() const { cout << "I am studying" << endl; } };
int main() { Student s; s.introduce(); s.study(); return 0; }
