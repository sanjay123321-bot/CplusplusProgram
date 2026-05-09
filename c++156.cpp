//hierarchical inheritance
#include <iostream>
using namespace std;
class Shape {                                        //  base class
    public:
void draw()
{
cout<<"drawing..."<<endl;
    }
};
class Rectangle: public Shape                  //  inheriting Shape class.
{
 public:
 void draw()
   {
       cout<<"drawing rectangle..."<<endl;
    }
};
class Circle: public Shape                        //  inheriting Shape class.

{
 public:
 void draw()
   {
      cout<<"drawing circle..."<<endl;
   }
};
int main()
{
    Circle c;  //object
    c.draw();

    Circle *c1; //object pointer
   c1->draw();


}
