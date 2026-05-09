#include <iostream>
using namespace std;
void func(int &);
int main()
{
   int a=10;
   cout <<"Value of 'a' is :" <<a<<endl;
  func(a);
  cout << "Now value of 'a' is :" <<a<<endl;
  return 0;
}
void func(int &m)
{
   m=8;
}
