//calculator using function
#include <iostream>
using namespace std;
void sum();
void sub();
int main()
{
    cout<<"\nGoing to calculate the sum of two numbers:";
    sum();
     cout<<"\nGoing to calculate the subtract of two numbers:";
   sub();
    return 0;
}
void sum()
{
    int a,b;
   cout<<"\nEnter two numbers";
  cin>>a>>b;
   cout<<"total value of a and b: "<<a+b;
}
void sub()
{
    int a,b;
   cout<<"\nEnter two numbers";
  cin>>a>>b;
   cout<<"subtract value of a and b: "<<a-b;
}
