#include <iostream>
using namespace std;
class Animal { public: virtual void sound() const { cout << "Animal sound" << endl; } virtual ~Animal() {} }; class Dog : public Animal { public: void sound() const override { cout << "Bark" << endl; } };
int main() { Dog dog; Animal& animal = dog; animal.sound(); return 0; }
