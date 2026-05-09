//Ambiguity can be occurred in using the multiple inheritance when a function with the same name occurs in more than one base class.
#include <iostream>
using namespace std;
class A
{
    public:
    void display()
    {
        cout << "Class A" << endl;
    }
};
class B
{
    public:
    void display()
    {
        cout << "Class B" <<endl;
    }
};
class C : public A, public B
{
    public:
    void view()
    {
        display();
    }
};
int main()
{
    C c;
    c.view();
    return 0;
}
