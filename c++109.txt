#include <iostream>
using namespace std;
void func(int &);
int main()
{
  int i;
  int &a=i;
  cout << "The address of 'a' variable is : " <<&a<<endl;
  cout << "The address of 'i' variable is : " <<&i<<endl;
  return 0;
}
