#include <iostream>
using namespace std;
class Engine { public: void start() const { cout << "Engine started" << endl; } }; class Car { Engine engine; public: void start() const { engine.start(); cout << "Car ready" << endl; } };
int main() { Car car; car.start(); return 0; }
