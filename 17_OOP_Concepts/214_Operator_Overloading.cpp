#include<iostream>
using namespace std;

class Distance
{
private:
    int meters;

public:
    Distance(int m)
    {
        meters = m;
    }

    Distance operator+(Distance d)
    {
        Distance temp(0);
        temp.meters = meters + d.meters;
        return temp;
    }

    void show()
    {
        cout<<"Total distance: "<<meters<<" meters";
    }
};

int main()
{
    Distance d1(12);
    Distance d2(8);
    Distance d3 = d1 + d2;

    d3.show();

    return 0;
}
