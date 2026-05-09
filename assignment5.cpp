//calculator using function
#include <iostream>
using namespace std;
void sum(int, int);
void sub(int, int);
void mult(int, int);
void divide(int, int);
int main()
{
    int a,b;
   cout<<"\nEnter two numbers";
  cin>>a>>b;

    sum(a,b);

   sub(a,b);
     mult(a,b);

   divide(a,b);
    return 0;
}
void sum(int a,int b)
{
   cout<<"total value of a and b: "<<a+b<<endl;
}
void sub(int a,int b)
{
    cout<<"subtract value of a and b: "<<a-b<<endl;
}
void mult(int a,int b)
{
   cout<<"multiply value of a and b: "<<a*b<<endl;
}
void divide(int a,int b)
{
    cout<<"divide value of a and b: "<<a/b<<endl;
}

