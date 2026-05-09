#include <iostream>
using namespace std;
int main()
{

 int value=90;  // variable declaration
  cout<<value<<endl;
 int &a=value;   // assigning value to the reference

  cout<<&a<<endl;
 &a=&a+5 // arithmetic operation is not possible with reference variable, it throws an error.

   cout<<&a<<endl;
 return 0;
}
