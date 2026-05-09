//calculator using function
#include <iostream>
using namespace std;
int sum(int,int);
int sub(int,int);
int mult(int,int);
int divide(int,int);
int main()
{
    int a,b,result,result1,result2,result3;
   cout<<"\nEnter two numbers";
  cin>>a>>b;

    result=sum(a,b);
    cout<<"total value of a and b: "<<result<<endl;

   result1=sub(a,b);
    cout<<"subtract value of a and b: "<<result1<<endl;
     result2=mult(a,b);
    cout<<"multiply value of a and b: "<<result2<<endl;

   result3=divide(a,b);
    cout<<"divide value of a and b: "<<result3<<endl;
    return 0;
}
int sum(int a, int b)
{

   return a+b;
}
int sub(int a, int b)
{
    return a-b;

}
int mult(int a, int b)
{

   return a*b;
}
int divide(int a, int b)
{
    return a/b;

}
