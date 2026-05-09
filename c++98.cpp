#include <iostream>
using namespace std;
int main()
{
  // Determining the space in bytes occupied by each data type.
  cout << "Size of integer data type : " <<sizeof(int)<<endl;
  cout << "Size of float data type : " <<sizeof(float)<<endl;
  cout << "Size of double data type : " <<sizeof(double)<<endl;
  cout << "Size of char data type : " <<sizeof(char)<<endl;
  int arr[]={10,20,30,40,50};
  cout << "Size of the array 'arr' is : "<<sizeof(arr) <<endl;
  return 0;
}
