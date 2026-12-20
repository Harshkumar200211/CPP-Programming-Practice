#include <iomanip>
#include <iostream>
#include <cstdio>
using namespace std;
struct Product
{
    int code;
    float price;
};
int main()
{
    struct Product p={20,149.5f};
    struct Product*ptr=&p;
    cout << ptr->code << fixed << setprecision(2) << ptr->price << "\n";
    return 0;
}
