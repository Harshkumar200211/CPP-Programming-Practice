#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
struct Employee
{
    int id;
    char name[40];
    double salary;
};
int main()
{
    struct Employee e={501,"Amit",35000};
    cout << e.id << e.name << fixed << setprecision(2) << e.salary << "\n";
    return 0;
}
