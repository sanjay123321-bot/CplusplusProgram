#include <iostream>
using namespace std;

class Box {
    private:
      double length;      // Length of a box
      double breadth;     // Breadth of a box
      double height;
   public:

      void setLength( double len )
       {
         length = len;
      }
      void setBreadth( double bre )
      {
         breadth = bre;
      }
      void setHeight( double hei )
      {
         height = hei;
      }
      double getVolume()
      {
         return length * breadth * height;
      }

      // Overload + operator to add two Box objects.
      Box operator +(const Box& b)
      {
         Box box;
         box.length = this->length + b.length;
         box.breadth = this->breadth + b.breadth;
         box.height = this->height + b.height;
         return box;
      }

      };

// Main function for the program
int main() {
   Box Box1;                // Declare Box1 of type Box
   double volume = 0.0;     // Store the volume of a box here

   // box 1 specification
   Box1.setLength(6.0);
   Box1.setBreadth(7.0);
   Box1.setHeight(5.0);

     // volume of box 1
   volume = Box1.getVolume();
   cout << "Volume of Box1 : " << volume <<endl;


   return 0;
}
