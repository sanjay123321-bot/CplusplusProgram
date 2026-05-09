#include <iostream>
using namespace std;
class Data
{
    public:
    int a;
    Data()
    {
        a=10;
    }
    void print()
    {
        cout << "a is "<< a;
    }
};

int main()
{
    /*Data d, *dp;
    d.print();
    dp = &d;     // pointer to object
    dp->print();*/

    Data *d1=new Data();
    d1->print();
    delete d1;
}
