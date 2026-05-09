//calculator using function
#include <iostream>
using namespace std;
int sum();
int sub();
int main()
{ int result,result1;
    cout<<"\nGoing to calculate the sum of two numbers:";
    result=sum();
    cout<<"total value of a and b: "<<result<<endl;
     cout<<"\nGoing to calculate the subtract of two numbers:";
   result1=sub();
    cout<<"subtract value of a and b: "<<result1<<endl;
    return 0;
}
int sum()
{
    int a,b;
   cout<<"\nEnter two numbers";
  cin>>a>>b;
   return a+b;
}
int sub()
{
    int a,b;
   cout<<"\nEnter two numbers";
  cin>>a>>b;
  return a-b;

}
