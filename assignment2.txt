#include <iostream>
using namespace std;
void func(); // function prototype

int main()
{
 func(); //calling function
 func();
 func();
 return 0;
}

void func()  // create function
{
   int i=0; //static variable
   int j=0; //local variable
   ++i;
   ++j;
   cout<<"i=" << i<<" and j=" <<j<<endl;
}
