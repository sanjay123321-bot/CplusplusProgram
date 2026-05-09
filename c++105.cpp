#include <iostream>
using namespace std;
int main()
{
  void *ptr; // void pointer declaration
  float *ptr1; // integer pointer declaration
 float data=10.5; // integer variable initialization
  ptr=&data;  // storing the address of data variable in void pointer variable
  ptr1=(float *)ptr; // assigning void pointer to integer pointer
  cout << "The value of *ptr1 is : " <<*ptr1<<endl;
  return 0;
}
