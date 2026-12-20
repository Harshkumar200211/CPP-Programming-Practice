#include <iostream>
#include <stdexcept>
using namespace std;
double divide(double a, double b) { if (b == 0) throw invalid_argument("Division by zero"); return a / b; }
int main() { try { cout << divide(10, 2) << endl; cout << divide(5, 0) << endl; } catch (const exception& error) { cout << "Error: " << error.what() << endl; } return 0; }
