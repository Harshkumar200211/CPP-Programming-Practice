#include <iomanip>
#include<iostream>
using namespace std;
struct DataS
{
    int i;
    float f;
};
union DataU
{
    int i;
    float f;
};
int main()
{
    struct DataS s={10,2.5f};
    union DataU u;
    u.i=10;
    std::cout<<"Structure size="<<sizeof(s)<<" Union size="<<sizeof(u)<<std::endl;
    cout << "Structure values=" << s.i << fixed << setprecision(1) << s.f << "\n";
    cout << "Union active integer=" << u.i << "\n";
    return 0;
}
