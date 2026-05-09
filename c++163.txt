//operator overloading unary
#include <iostream>
using namespace std;
class Test
{
   private:
      int num,num1;
   public:
       Test()
       {
        num=8;
       num1=8;
       }
       void operator ++()
        {
          num = num+2;
       }
       void operator --()
        {
          num1 = num1-2;
       }
       void Printincrement()
        {
           cout<<"The Count is: "<<num<<endl;
       }
        void Printdecrement()
        {
           cout<<"The Count is: "<<num1<<endl;
       }
};

int main()
{
    Test tt;
    ++tt;  // calling of a function "void operator ++()"
    tt.Printincrement();
Test tt1;
    --tt1;  // calling of a function "void operator --()"
    tt1.Printdecrement();
    return 0;
}
