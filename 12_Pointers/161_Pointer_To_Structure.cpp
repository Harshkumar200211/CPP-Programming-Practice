#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
struct Student
{
    int roll;
    float marks;
};
int main()
{
    struct Student s={101,88.5f};
    struct Student*p=&s;
    cout << "Roll=" << p->roll << " Marks=" << fixed << setprecision(1) << p->marks << "\n";
    return 0;
}
