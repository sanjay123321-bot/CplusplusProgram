#include <iostream>
using namespace std;
int add(int a , int b)
{
    return a+b;
}
int main()
{
 int (*funcptr)(int,int);  // function pointer declaration
 funcptr=add; // funcptr is pointing to the add function
 //int sum=funcptr(5,5);
 int sum,x,y;
 cout<<"enter x & y value"<<endl;
 cin>>x>>y;
 sum=funcptr(x,y);

 cout << "value of sum is :" <<sum<<endl;
  return 0;
}
