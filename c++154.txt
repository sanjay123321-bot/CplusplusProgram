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

};
int main()
{
    C c;

    c.A::display();
    c.B::display();  // Calling the display() function defined in B class.

    return 0;
}
