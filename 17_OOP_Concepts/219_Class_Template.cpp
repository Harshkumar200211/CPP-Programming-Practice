#include <iostream>
using namespace std;
template <typename T> class Pair { T first, second; public: Pair(T a, T b) : first(a), second(b) {} T larger() const { return first > second ? first : second; } };
int main() { Pair<int> numbers(10, 20); Pair<double> values(4.5, 2.8); cout << numbers.larger() << endl << values.larger() << endl; return 0; }
