#include <iostream>
#include <cstdio>
using namespace std;
typedef struct
{
    int id;
    char grade;
}Student;
int main()
{
    Student s={12,'A'};
    cout << "ID=" << s.id << " Grade=" << s.grade << "\n";
    return 0;
}
