#include <iostream>
using namespace std;
class Box { private: int width; public: Box(int w) : width(w) {} friend void showWidth(const Box& box); };
void showWidth(const Box& box) { cout << "Width: " << box.width << endl; }
int main() { Box box(10); showWidth(box); return 0; }
