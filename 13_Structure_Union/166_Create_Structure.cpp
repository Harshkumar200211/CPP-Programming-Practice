#include <iostream>
#include <cstdio>
using namespace std;
struct Book
{
    int id;
    char title[40];
};
int main()
{
    struct Book b={1,"C Programming"};
    cout << "ID=" << b.id << " Title=" << b.title << "\n";
    return 0;
}
