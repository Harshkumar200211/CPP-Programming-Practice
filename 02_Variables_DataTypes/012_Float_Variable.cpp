#include<iomanip>
#include<iostream>
using namespace std;

int main()
{
    float temperature = 36.5f;
    cout<<"Temperature = "<<fixed<<setprecision(1)<<temperature<<"\n";
    return 0;
}
