
#include <iostream>
 using namespace std;

class Box {
   public:

      double length;     // Length of a box
      double breadth;    // Breadth of a box
      double height;
      double v;
      static int objectCount;

      Box(double l = 2.0, double b = 2.0, double h = 2.0)
 {
         cout <<"Constructor called." << endl;
         length = l;
         breadth = b;
         height = h;
         objectCount++;
      }
      void display(){
         v=length * breadth * height;
         cout<<"volume is:"<<v<<endl;
      }


};

// Initialize static member of class Box
int Box::objectCount = 0;

int main() {
    Box b;
   Box Box1(3.3, 1.2, 1.5);    // Declare box1
   Box Box2(8.5, 6.0, 2.0);    // Declare box2
   // Print total number of objects.
   cout << "Total objects: " << Box::objectCount << endl;
   b.display();
Box1.display();
Box2.display();


   return 0;
}
