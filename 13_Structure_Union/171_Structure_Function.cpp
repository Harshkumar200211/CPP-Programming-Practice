#include <iostream>
#include <cstdio>
using namespace std;
struct Point
{
    int x,y;
};
void display(struct Point p)
{
    cout << "(" << p.x << "," << p.y << ")\n";
}
int main()
{
    struct Point p={4,7};
    display(p);
    return 0;
}
