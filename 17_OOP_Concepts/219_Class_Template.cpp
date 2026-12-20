#include<iostream>
using namespace std;

template<class T>
class Pair
{
private:
    T first;
    T second;

public:
    Pair(T a, T b)
    {
        first = a;
        second = b;
    }

    T larger()
    {
        if(first > second)
        {
            return first;
        }
        else
        {
            return second;
        }
    }
};

int main()
{
    Pair<int> p1(10, 20);
    Pair<double> p2(4.5, 2.8);

    cout<<"Larger integer: "<<p1.larger()<<endl;
    cout<<"Larger decimal: "<<p2.larger();

    return 0;
}
