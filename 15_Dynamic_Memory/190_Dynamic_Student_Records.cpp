#include<iostream>
#include<iomanip>
using namespace std;

struct Student
{
    int roll;
    float marks;
};

int main()
{
    int i;
    int n;

    cout<<"Enter number of students: ";
    cin>>n;

    if(n < 1 || n > 100)
    {
        cout<<"Invalid number of students";
        return 1;
    }

    Student* s = new Student[n];

    cout<<"Enter roll number and marks:"<<endl;

    for(i = 0; i < n; i++)
    {
        cin>>s[i].roll>>s[i].marks;
    }

    cout<<"Student records:"<<endl;

    for(i = 0; i < n; i++)
    {
        cout<<"Roll: "<<s[i].roll;
        cout<<" Marks: "<<fixed<<setprecision(2)<<s[i].marks<<endl;
    }

    delete[] s;

    return 0;
}
