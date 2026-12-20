#include<iostream>
using namespace std;

class Father
{
public:
    virtual void show()
    {
        cout<<"This is Father class"<<endl;
    }
};

class Son : public Father
{
public:
    void show() override
    {
        cout<<"This is Son class";
    }
};

int main()
{
    Father* f1;
    Son s1;

    f1 = &s1;
    f1->show();

    return 0;
}
