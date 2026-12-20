#include<iomanip>
#include<iostream>
using namespace std;

int main()
{
    int total = 7,count = 2;
    float average = (float)total/count;
    cout<<"Average = "<<fixed<<setprecision(2)<<average<<"\n";
    return 0;
}
